'''
Author: LetMeFly
Date: 2026-12-14 20:48:50
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-16 20:40:08
'''
import requests
from html.parser import HTMLParser
from sys import argv
from os import listdir, path, getenv
from urllib.parse import urlparse, urljoin
from datetime import datetime, timezone
from email.utils import parsedate_to_datetime


PROBLEM_DIR = 'AllProblems'
HOST_NAME = 'https://files.letmefly.xyz'
UPLOAD_TOKEN = getenv('FILES_UPLOAD_TOKEN')
problem_suffix_num = ''


def get_original_problem_md() -> str:
    global problem_suffix_num
    if len(argv) > 1:
        problem_suffix_num = argv[1]
    else:
        problem_suffix_num = input("输入题号(不需要前导零): ")
    for dir in listdir(PROBLEM_DIR):
        if not dir.startswith(problem_suffix_num + '.'):
            continue
        dir_path = path.join(PROBLEM_DIR, dir)
        if not path.isdir(dir_path):
            continue
        md = path.join(dir_path, dir +'.md')
        print(md)
        if not path.exists(md) or not path.isfile(md):
            continue
        with open(md, 'r', encoding='utf-8') as f:
            return f.read()
    return ''


def extract_image_urls(md: str) -> list[str]:
    class ImageParser(HTMLParser):
        def __init__(self):
            super().__init__()
            self.urls = []
        
        def handle_starttag(self, tag: str, attrs: list[tuple[str, str | None]]) -> None:
            if tag.lower() == 'img':
                src = dict(attrs).get('src')
                if src:
                    self.urls.append(src)
    parser = ImageParser()
    parser.feed(md)
    return list(dict.fromkeys(parser.urls))


"""上传一个图片并返回链接"""
def upload1pic(url: str) -> str:
    pic = requests.get(url, timeout=30)
    pic.raise_for_status()

    name = path.basename(urlparse(url).path)
    file_name = f'leetcode/{problem_suffix_num}-{name}'
    # https://files.letmefly.xyz/d/n/leetcode/2086-1710141384-oLAScv-image.png
    new_url = urljoin(HOST_NAME, f'/d/n/{file_name}')

    last_modified = pic.headers.get('Last-Modified')
    if last_modified:
        last_modified = parsedate_to_datetime(last_modified)
        if last_modified.tzinfo is not None:
            last_modified = last_modified.replace(tzinfo=timezone.utc)
    else:
        last_modified = datetime.now(timezone.utc)
    last_modified = last_modified.astimezone(timezone.utc).isoformat(timespec='milliseconds').replace('+00:00', 'Z')

    resp = requests.post(
        urljoin(HOST_NAME, '/upload'),
        files={
            'file': (name, pic.content, pic.headers.get('Content-Type', 'application/octet-stream'))
        },
        data={
            'filename': file_name,
            'file_modified_at': last_modified,
            'token': UPLOAD_TOKEN,
        },
        timeout=60,
    )
    resp.raise_for_status()
    print(resp.json())

    return new_url


md = get_original_problem_md()
urls = extract_image_urls(md)
for url in urls:
    print(upload1pic(url))

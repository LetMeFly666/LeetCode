'''
Author: LetMeFly
Date: 2026-12-14 20:48:50
LastEditors: LetMeFly.xyz
LastEditTime: 2026-12-16 09:57:53
'''
import requests
from html.parser import HTMLParser
from sys import argv
from os import listdir, path
from datetime import datetime, timezone


PROBLEM_DIR = 'AllProblems'


def get_original_problem_md() -> str:
    if len(argv) > 1:
        problem_suffix_num = argv[1]
    else:
        problem_suffix_num = input("输入题号(不需要前导零): ")
    problem_suffix_num += '.'
    for dir in listdir(PROBLEM_DIR):
        if not dir.startswith(problem_suffix_num):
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
        
        def handle_starttag(self, tag: str, attrs: argv[tuple[str, str | None]]) -> None:
            return super().handle_starttag(tag, attrs)
    parser = ImageParser()

md = get_original_problem_md()


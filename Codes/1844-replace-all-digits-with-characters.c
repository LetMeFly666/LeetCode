/*
 * @Author: LetMeFly
 * @Date: 2026-12-14 12:36:18
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-14 12:36:20
 */
char* replaceDigits(char* s) {
    int n = strlen(s);
    for (int i = 1; i < n; i += 2) {
        s[i] = s[i - 1] + (s[i] - '0');
    }
    return s;
}
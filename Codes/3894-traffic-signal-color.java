/*
 * @Author: LetMeFly
 * @Date: 2026-12-27 08:35:38
 * @LastEditors: LetMeFly.xyz
 * @LastEditTime: 2026-12-27 08:39:28
 */
class Solution {
    public String trafficSignal(int timer) {
        if (timer == 0) {
            return "Green";
        } else if (timer == 30) {
            return "Orange";
        } else if (30 < timer && timer <= 90) {
            return "Red";
        }
        return "Invalid";
    }
}

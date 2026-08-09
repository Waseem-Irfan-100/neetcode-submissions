class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        s_set = set()
        t_set = set()
        for char in s:
            s_set.add(char)
        for char in t:
            t_set.add(char)
        z = set()
        z = s_set.difference(t_set)
        if not z and Counter(s) == Counter(t):
            return True
        return False
        
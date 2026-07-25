def create_dict(s: str) -> dict[str, int]:
    s_dict: dict[str, int] = {}
    for char in s:
        if char in s_dict:
            s_dict[char] += 1
        else:
            s_dict[char] = 1

    return s_dict


def isAnagram(s: str, t: str) -> bool:
    s_dict = create_dict(s)
    t_dict = create_dict(t)
    return s_dict == t_dict


print(isAnagram("racecar", "carrace"))

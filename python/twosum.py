def twoSum(nums: list[int], target: int) -> list[int | None] | None:
    nums_seen: dict[int, int] = {}

    for i in range(len(nums)):
        desired_num = target - nums[i]

        if desired_num in nums_seen:
            return [i, nums_seen.get(desired_num)]

        nums_seen[nums[i]] = i


print(twoSum([3, 2, 4], 6))
print("hello")

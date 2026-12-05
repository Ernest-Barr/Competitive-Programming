private fun countPairs(nums: List<Int>, target: Int): Int {
    return (0..<nums.size).sumOf { i -> (i + 1..<nums.size).count { j -> nums[i] + nums[j] < target } }
}

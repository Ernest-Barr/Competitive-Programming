private fun sortByAbsoluteValue(nums: IntArray): IntArray {
    return nums.sortedBy { abs(it) }.toIntArray()
}

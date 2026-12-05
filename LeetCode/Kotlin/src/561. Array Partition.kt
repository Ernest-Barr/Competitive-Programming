private fun arrayPairSum(nums: IntArray): Int {
    return nums.sortedDescending().foldIndexed(0) { i, acc, num -> acc + num * (i and 1) }
}

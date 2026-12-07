private fun differenceOfSum(nums: IntArray): Int {
    return abs(nums.sum() - nums.sumOf {
        generateSequence(it) { it / 10 }.takeWhile { it > 0 }.sumOf { it % 10 }
    })
}

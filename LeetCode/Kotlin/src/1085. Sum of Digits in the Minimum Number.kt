private fun sumOfDigits(nums: IntArray): Int {
    return generateSequence(nums.min()) { it / 10 }.takeWhile { it > 0 }.sumOf { it % 10 }
        .let { if (it and 1 == 1) 0 else 1 }
}

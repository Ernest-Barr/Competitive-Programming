private fun sumOfUnique(nums: IntArray): Int {
    return nums.asIterable().groupingBy { it }
        .eachCount().entries.sumOf { (num, c) -> if (c == 1) num else 0 }
}

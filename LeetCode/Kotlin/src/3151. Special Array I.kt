private fun isArraySpecial(nums: IntArray): Boolean {
    return nums.asList().zipWithNext().all { (first, second) -> first and 1 != second and 1 }
}

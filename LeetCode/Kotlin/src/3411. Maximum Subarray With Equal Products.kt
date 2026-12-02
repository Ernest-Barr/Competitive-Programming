private fun maxLength(nums: IntArray): Int {
    val n = nums.size
    var res = 0

    fun gcd(a: Int, b: Int): Int = if (b == 0) a else gcd(b, a % b)

    for (i in 0..<n) {
        var lcm = nums[i]
        var cgcd = nums[i]
        var prod = nums[i]

        for (j in i + 1..<n) {
            prod *= nums[j]
            cgcd = gcd(cgcd, nums[j])
            lcm = (lcm * nums[j]) / gcd(lcm, nums[j])
            if (prod == lcm * cgcd) res = maxOf(res, j - i + 1)
        }
    }

    return res
}

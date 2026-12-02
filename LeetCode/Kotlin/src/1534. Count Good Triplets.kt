private fun countGoodTriplets(arr: IntArray, a: Int, b: Int, c: Int): Int {
    var res = 0
    val n = arr.size

    for (i in 0..<n) {
        for (j in i + 1..<n) {
            for (k in j + 1..<n) {
                val ad = abs(arr[i] - arr[j])
                val bd = abs(arr[j] - arr[k])
                val cd = abs(arr[i] - arr[k])

                if (ad <= a && bd <= b && cd <= c) res++
            }
        }
    }

    return res
}

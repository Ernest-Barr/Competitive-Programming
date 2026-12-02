private fun longestSemiRepetitiveSubstring(s: String): Int {
    var l = 0
    var c = 0
    var res = 0


    for (r in s.indices) {
        if (r > 0 && s[r] == s[r - 1]) c++

        while (l < r && c > 1) {
            l++
            if (l > 0 && s[l] == s[l - 1]) c--
        }

        res = maxOf(res, r - l + 1)
    }


    return res
}

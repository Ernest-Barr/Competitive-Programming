private fun trimTrailingVowels(s: String): String {
    val res = StringBuilder()
    val n = s.length
    val vowels = "aeiou"
    var flag = true

    for (i in n - 1 downTo 0) {
        when {
            s[i] in vowels && flag -> continue
            else -> {
                res.append(s[i])
                flag = false
            }
        }
    }

    return res.reversed().toString()
}

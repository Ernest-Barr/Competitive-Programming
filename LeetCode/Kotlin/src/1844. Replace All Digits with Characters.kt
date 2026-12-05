private fun replaceDigits(s: String): String {
    return s.mapIndexed { i, c -> if (i and 1 == 1) s[i - 1] + (c - '0') else c }.joinToString("")
}

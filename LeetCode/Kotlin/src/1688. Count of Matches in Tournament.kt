private fun numberOfMatches(n: Int): Int {
    return if (n == 1) 0 else n / 2 + numberOfMatches(n / 2 + (n and 1))
}

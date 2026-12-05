private fun countConsistentStrings(allowed: String, words: Array<String>): Int {
    return words.count { str -> str.all { it in allowed } }
}

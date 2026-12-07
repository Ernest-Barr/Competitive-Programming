private fun reversePrefix(s: String, k: Int): String {
    return s.take(k).reversed() + s.takeLast(s.length - k)
}

private fun xorOperation(n: Int, start: Int): Int {
    return (0..<n).fold(0) { acc, i -> acc xor (start + 2 * i) }
}

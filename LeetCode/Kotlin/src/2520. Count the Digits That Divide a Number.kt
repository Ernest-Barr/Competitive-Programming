private fun countDigits(num: Int): Int {
    return generateSequence(num) { it / 10 }.takeWhile { it > 0 }.count { num % (it % 10) == 0 }
}

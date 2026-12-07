private fun numberOfSteps(num: Int): Int {
    return generateSequence(num) { if (it and 1 == 1) it - 1 else it / 2 }.takeWhile { it > 0 }
        .count()
}

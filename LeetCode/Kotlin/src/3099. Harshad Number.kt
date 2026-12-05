fun sumOfTheDigitsOfHarshadNumber(x: Int): Int {
//        return x.toString().sumOf { it - '0' }.let { sum -> if (x % sum == 0) sum else -1 }
    return generateSequence(x) { it / 10 }.takeWhile { it > 0 }.sumOf { it % 10 }
        .let { if (x % it == 0) it else -1 }
}

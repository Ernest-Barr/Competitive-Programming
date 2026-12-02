private fun convertDateToBinary(date: String): String {
    return date.split("-").map { it.toInt().toString(2) }.joinToString("-")
}

private fun mostWordsFound(sentences: Array<String>): Int {
    return sentences.fold(0) { max, curr -> maxOf(max, curr.count { it == ' ' } + 1) }
}

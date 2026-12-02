private fun minCosts(cost: IntArray): IntArray {
    return cost.runningReduce { prev, curr -> minOf(prev, curr) }.toIntArray()
}

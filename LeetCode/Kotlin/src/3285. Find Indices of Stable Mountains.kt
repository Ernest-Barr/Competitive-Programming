private fun stableMountains(height: IntArray, threshold: Int): List<Int> {
    return (1..<height.size).filter { height[it - 1] > threshold }
}

private fun maxStudentsOnBench(students: Array<IntArray>): Int {
    return if (students.isEmpty()) 0 else students.distinctBy { it[0] to it[1] }
        .groupingBy { it[1] }.eachCount().maxOf { (_, students) -> students }
}

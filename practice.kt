class Solution {
    fun reverse(x: Int): Int {
        var latest = x

        val textString = latest.toString()

        if (textString.get(0).toString() == "-") {
            print("here")
        }

        val reverseString = textString.reversed()

        print(latest)

        return latest
    }
}

fun main() {
    var solution: Solution = Solution()
    solution.reverse(1534236469)
}
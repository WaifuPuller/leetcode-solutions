class Solution:
    def duplicateZeros(self, arr: list[int]) -> None:
        n = len(arr)
        zeros = arr.count(0)
        read = n - 1
        write = n + zeros - 1
        while read >= 0:
            value = arr[read]
            if write < n:
                arr[write] = value
            write -= 1
            if value == 0:
                if write < n:
                    arr[write] = 0
                write -= 1
            read -= 1

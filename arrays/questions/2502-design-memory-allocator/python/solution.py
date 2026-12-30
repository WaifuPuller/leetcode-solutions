class Allocator(object):
    def __init__(self, n):
        self.memory = [0] * n

    def allocate(self, size, mID):
        run = 0
        for i in range(len(self.memory)):
            run = run + 1 if self.memory[i] == 0 else 0
            if run == size:
                start = i - size + 1
                for j in range(start, i + 1):
                    self.memory[j] = mID
                return start
        return -1

    def freeMemory(self, mID):
        freed = 0
        for i in range(len(self.memory)):
            if self.memory[i] == mID:
                self.memory[i] = 0
                freed += 1
        return freed

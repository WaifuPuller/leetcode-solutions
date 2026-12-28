class StreamChecker:
    def __init__(self, words: list[str]):
        from collections import deque
        self.root = {}
        self.limit = max(map(len, words))
        self.stream = deque(maxlen=self.limit)
        for word in words:
            node = self.root
            for ch in reversed(word):
                node = node.setdefault(ch, {})
            node[None] = True

    def query(self, letter: str) -> bool:
        self.stream.append(letter)
        node = self.root
        for ch in reversed(self.stream):
            if ch not in node:
                return False
            node = node[ch]
            if None in node:
                return True
        return False

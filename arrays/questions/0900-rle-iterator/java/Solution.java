// See ../README.md and explanation.md for the walkthrough.
class RLEIterator {
    private int[] data;
    private int index;
    public RLEIterator(int[] encoding) {
        // Copy the encoding.
        data = encoding.clone();
        index = 0;
    }
    public int next(int n) {
        while (index < data.length) {
            int count = data[index];
            // Consume from this run when it is enough.
            if (n <= count) {
                data[index] -= n;
                return data[index + 1];
            }
            // Consume the whole run and continue.
            n -= count;
            index += 2;
        }
        return -1;
    }
}

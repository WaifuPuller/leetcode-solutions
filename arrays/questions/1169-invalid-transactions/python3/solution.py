class Solution:
    def invalidTransactions(self, transactions: list[str]) -> list[str]:
        records = []
        invalid = [False] * len(transactions)
        for i, transaction in enumerate(transactions):
            name, time, amount, city = transaction.split(',')
            time, amount = int(time), int(amount)
            records.append((name, time, city))
            if amount > 1000:
                invalid[i] = True
        for i in range(len(records)):
            name, time, city = records[i]
            for j in range(i + 1, len(records)):
                other_name, other_time, other_city = records[j]
                if name == other_name and city != other_city and abs(time - other_time) <= 60:
                    invalid[i] = invalid[j] = True
        return [t for i, t in enumerate(transactions) if invalid[i]]

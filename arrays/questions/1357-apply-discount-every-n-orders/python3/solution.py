class Cashier(object):
    def __init__(self, n, discount, products, prices):
        self.n = n
        self.discount = discount
        self.prices = dict(zip(products, prices))
        self.customers = 0

    def getBill(self, product, amount):
        bill = sum(self.prices[p] * a for p, a in zip(product, amount))
        self.customers += 1
        if self.customers % self.n == 0:
            bill *= (100 - self.discount) / 100.0
        return float(bill)

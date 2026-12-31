import java.util.*;
class Cashier {
    private final Map<Integer, Integer> prices = new HashMap<>();
    private final int n, discount;
    private int customers = 0;
    public Cashier(int n, int discount, int[] products, int[] prices) {
        this.n = n;
        this.discount = discount;
        for (int i = 0; i < products.length; i++) this.prices.put(products[i], prices[i]);
    }
    public double getBill(int[] product, int[] amount) {
        long bill = 0;
        for (int i = 0; i < product.length; i++) bill += (long) prices.get(product[i]) * amount[i];
        customers++;
        return customers % n == 0 ? bill * (100 - discount) / 100.0 : (double) bill;
    }
}

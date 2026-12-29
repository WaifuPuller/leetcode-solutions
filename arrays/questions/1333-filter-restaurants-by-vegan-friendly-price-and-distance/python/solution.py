class Solution(object):
    def filterRestaurants(self, restaurants, veganFriendly, maxPrice, maxDistance):
        kept = []
        for restaurant in restaurants:
            if (restaurant[2] >= veganFriendly and restaurant[3] <= maxPrice
                    and restaurant[4] <= maxDistance):
                kept.append(restaurant)
        kept.sort(key=lambda r: (-r[1], -r[0]))
        return [r[0] for r in kept]
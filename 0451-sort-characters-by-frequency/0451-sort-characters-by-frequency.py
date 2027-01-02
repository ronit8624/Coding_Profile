class Solution:
    def frequencySort(self, s: str) -> str:
        freq = defaultdict(int)

        for ch in s:
            freq[ch] += 1

        pq = []

        for ch in freq:
            count = freq[ch]
            pair = (-count, ch)
            heapq.heappush(pq, pair)

        ans = ""

        while len(pq) > 0:
            pair = heapq.heappop(pq)
            count = -pair[0]
            ch = pair[1]
            
            while count > 0:
                ans += ch
                count -= 1

        return ans

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
          if (hand.size() % groupSize != 0) {
            return false;
        }

        unordered_map<int, int> cardCounts;
        for (int card : hand) {
            cardCounts[card]++;
        }

        for (int card : hand) {
            int startCard = card;
            
            // Walk backwards to find the absolute start of the consecutive sequence
            while (cardCounts[startCard - 1] > 0) {
                startCard--;
            }

            // Process every sequence starting from startCard up to the current card
            while (startCard <= card) {
                while (cardCounts[startCard] > 0) {
                    for (int i = startCard; i < startCard + groupSize; ++i) {
                        if (cardCounts[i] == 0) {
                            return false;
                        }
                        cardCounts[i]--;
                    }
                }
                startCard++;
            }
        }

        return true;
    }
};
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
// //         //* bruteforce approach
//         int n  = arr.size();
//          long long total = 0;
//          int MOD = 1e9 +7;
// //          for(int i =0; i<n; i++){
// //             for(int j = i ; j<n; j++){
// //                  int mini = INT_MAX;
// //                  for(int k = i; k <=j; k++){
// //                  mini = min(mini ,arr[k]);

// //                  }

            
// //             total = (total +mini ) % MOD;
// //          }
// //          }

// //  return total;




// //* Efficient Approach

// for(int i =0 ; i<n; i++){
//     int currMin = INT_MAX;
//     for(int j = i; j<n; j++){
//         currMin = min(currMin, arr[j]);
//         total = (total +currMin) %MOD;

//     }
// }
// return total;

//     }



    int n = arr.size();
    int MOD = 1e9 + 7;

    vector<int> pse(n), nse(n);
    stack<int> st;

    // Step 1: Previous Smaller Element (PSE)
    for (int i = 0; i < n; i++) {

        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }

        pse[i] = st.empty() ? -1 : st.top();

        st.push(i);
    }

    // Clear stack
    while (!st.empty()) st.pop();

    // Step 2: Next Smaller Element or Equal (NSE)
    for (int i = n - 1; i >= 0; i--) {

        while (!st.empty() && arr[st.top()] > arr[i]) {
            st.pop();
        }

        nse[i] = st.empty() ? n : st.top();

        st.push(i);
    }

    // Step 3: Calculate contribution
    long long total = 0;

    for (int i = 0; i < n; i++) {

        long long leftCount = i - pse[i];
        long long rightCount = nse[i] - i;

        long long contribution =
            (1LL * arr[i] * leftCount % MOD * rightCount) % MOD;

        total = (total + contribution) % MOD;
    }

    return total;
    }
};
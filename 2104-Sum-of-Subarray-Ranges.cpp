class Solution {
public:
 vector<int> prevmin(vector<int>& arr) {
        stack<int> st;
        vector<int> arr1(arr.size());

        for (int i = 0; i < arr.size(); i++) {
            // Pop all greater or equal elements
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            // If stack empty => no previous smaller element
            arr1[i] = st.empty() ? -1 : st.top();

            // Push current index
            st.push(i);
        }

        return arr1;
    }

    // ---------- Next Smaller Element ----------
    vector<int> nextmin(vector<int>& arr) {
        stack<int> st;
        vector<int> arr1(arr.size());

        for (int i = arr.size() - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            arr1[i] = st.empty() ? arr.size() : st.top();
            st.push(i);
        }

        return arr1;
    }

    // ---------- Main Function ----------
    long long sumSubarrayMins(vector<int>& arr) {
        vector<int> prev = prevmin(arr);
        vector<int> next = nextmin(arr);

        long long total = 0;
        const long long mod = 1e9 + 7;

        for (int i = 0; i < arr.size(); i++) {
            long long left = i - prev[i];
            long long right = next[i] - i;

            total = (total + (arr[i] * left * right) ) ;
        }

        return total;
    }



 vector<int> prevmax(vector<int>& arr) {
        stack<int> st;
        vector<int> arr1(arr.size());

        for (int i = 0; i < arr.size(); i++) {
            // Pop all greater or equal elements
            while (!st.empty() && arr[st.top()] <= arr[i]) {
                st.pop();
            }

            // If stack empty => no previous smaller element
            arr1[i] = st.empty() ? -1 : st.top();

            // Push current index
            st.push(i);
        }

        return arr1;
    }

    // ---------- Next Smaller Element ----------
    vector<int> nextmax(vector<int>& arr) {
        stack<int> st;
        vector<int> arr1(arr.size());

        for (int i = arr.size() - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] < arr[i]) {
                st.pop();
            }

            arr1[i] = st.empty() ? arr.size() : st.top();
            st.push(i);
        }

        return arr1;
    }

    // ---------- Main Function ----------
    long long sumSubarrayMax(vector<int>& arr) {
        vector<int> prev = prevmax(arr);
        vector<int> next = nextmax(arr);

        long long total = 0;
        // const long long mod = 1e9 + 7;

        for (int i = 0; i < arr.size(); i++) {
            long long left = i - prev[i];
            long long right = next[i] - i;

            total = (total + (arr[i] * left * right) );
        }

        return total;
    }























    long long subArrayRanges(vector<int>& nums) {


 long long max=sumSubarrayMax(nums);
long long min=sumSubarrayMins(nums); 
long long ans=max-min;
return ans;







        
    }
};
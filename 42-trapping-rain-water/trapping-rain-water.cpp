class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> pref(n, 0);
        vector<int> suef(n, 0);
        stack<int> st;
        pref[n - 1] = -1;

        suef[0] = -1;
        st.push(height[n - 1]);
        for (int i = n - 2; i >= 0; i--) {
            while (!st.empty() && st.top() <= height[i]) {
                st.pop();
            }
            if (st.empty()) {
                st.push(height[i]);
                pref[i] = -1;
            } else {
                pref[i] = st.top();
            }
        }
        stack<int> st2;
        st2.push(height[0]);
        for (int i = 0; i < n; i++) {
            while (!st2.empty() && st2.top() <= height[i]) {
                st2.pop();
            }
            if (st2.empty()) {
                st2.push(height[i]);
                suef[i] = -1;
            } else {
                suef[i] = st2.top();
            }
        }
        for (int i = 0; i < n; i++) {
            cout << suef[i] << " ";
        }
        cout<<endl;
        for (int i = 0; i < n; i++) {
            cout << pref[i] << " ";
        }
        int ans = 0;

        for(int i = 0;i<n;i++){
            if(pref[i] == -1 || suef[i] == -1) continue;
            int d = min(suef[i],pref[i]);
            d-= height[i];
            ans+=d;


        }


        return ans;
    }
};
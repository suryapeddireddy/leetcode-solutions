class Twitter {
    int t = 0;
    unordered_map<int, unordered_set<int>> g;
    unordered_map<int, vector<pair<int, int>>> tw;

public:
    Twitter() {}

    void postTweet(int u, int id) {
        tw[u].push_back({t++, id});
    }

    void follow(int a, int b) {
        if (a != b) g[a].insert(b);
    }

    void unfollow(int a, int b) {
        g[a].erase(b);
    }

    vector<int> getNewsFeed(int u) {
        set<pair<int, int>> s;
        g[u].insert(u);

        for (int v : g[u]) {
            auto& list = tw[v];
            for (int i = 0; i < list.size(); i++) {
                s.insert(list[i]);
                if (s.size() > 10) s.erase(s.begin());
            }
        }

        vector<int> ans;
        for (auto it = s.rbegin(); it != s.rend(); it++) {
            ans.push_back(it->second);
        }
        return ans;
    }
};

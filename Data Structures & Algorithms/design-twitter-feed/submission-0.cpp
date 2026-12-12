
#include <bits/stdc++.h>
using namespace std;

class Twitter {
private:
    // userId -> list of {timestamp, tweetId}
    unordered_map<int, vector<pair<int, int>>> tweets;

    // followerId -> set of followeeIds
    unordered_map<int, unordered_set<int>> following;

    int timer;

public:
    Twitter() {
        timer = 0;
    }

    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }

    
    vector<int> getNewsFeed(int userId) {

        vector<int> result;

        
        priority_queue<pair<int, int>> pq;

        
        for (auto &tweet : tweets[userId]) {
            pq.push(tweet);
        }

        
        for (int followee : following[userId]) {
            for (auto &tweet : tweets[followee]) {
                pq.push(tweet);
            }
        }

        
        while (!pq.empty() && result.size() < 10) {
            result.push_back(pq.top().second);
            pq.pop();
        }

        return result;
    }

    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }

    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};

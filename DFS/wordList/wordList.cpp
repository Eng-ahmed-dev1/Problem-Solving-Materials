#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>

using namespace std;

int ladderLength(string beginWord, string endWord, vector<string>& wordList)
{
    unordered_set<string> words(wordList.begin(), wordList.end());

    if (words.find(endWord) == words.end())
        return 0;

    queue<pair<string, int>> q;
    q.push({ beginWord, 1 });

    while (!q.empty())
    {
        auto [current, steps] = q.front();
        q.pop();

        if (current == endWord)
            return steps;

        for (int i = 0; i < current.size(); i++)
        {
            string temp = current;

            for (char c = 'a'; c <= 'z'; c++)
            {
                temp[i] = c;

                if (words.find(temp) != words.end())
                {
                    q.push({ temp, steps + 1 });
                    words.erase(temp); 
                }
            }
        }
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int priority(char c)
{
    if (c == '^')
        return 3;
    if (c == '*' || c == '/')
        return 2;
    if (c == '+' || c == '-')
        return 1;
    return -1;
}

/*TC - O(N)+O(N)  &&  SC - O(N)+O(N)*/
string infixToPostfix(string s)
{
    int i = 0;
    stack<char> st;
    int n = s.length();
    string ans = "";
    while (i < n)
    {
        if ((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z') || (s[i] >= '0' && s[i] <= '9'))
        {
            ans = ans + s[i];
        }
        else if (s[i] == '(')
        {
            st.push(s[i]);
        }
        else if (s[i] == ')')
        {
            while (!st.empty() && st.top() != '(')
            {
                ans += st.top();
                st.pop();
            }
            st.pop();
        }
        else
        {
            while (!st.empty() && st.top() != '(' &&
                   (priority(s[i]) < priority(st.top()) ||
                    (priority(s[i]) == priority(st.top()) && s[i] != '^')))
            {
                ans += st.top();
                st.pop();
            }
            st.push(s[i]);
        }
        i++;
    }
    while (!st.empty())
    {
        ans += st.top();
        st.pop();
    }
    return ans;
}

int main()
{
    string s = "a+b*(c-d)";
    cout << infixToPostfix(s);
    return 0;
}
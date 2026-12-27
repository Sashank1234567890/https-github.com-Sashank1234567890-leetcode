class Solution {
public:
    string add(string s1, string s2) {
        int i = s1.size()-1;
        int j = s2.size()-1;

        int carry = 0;
        string ans = "";

        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;

            if (i >= 0)
                sum += s1[i--]-'0';

            if (j >= 0)
                sum += s2[j--]-'0';

            ans.push_back((sum%10)+'0');
            carry = sum/10;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }

    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0")
            return "0";

        string ans = "0";

        for (int i = num2.size()-1; i >= 0; i--) {
            int carry = 0;
            string temp = "";

            for (int j = num1.size()-1; j >= 0; j--) {
                int mul = (num2[i]-'0')*(num1[j]-'0') + carry;

                temp.push_back((mul%10)+'0');
                carry = mul/10;
            }

            while (carry) {
                temp.push_back((carry%10)+'0');
                carry /= 10;
            }

            reverse(temp.begin(), temp.end());

            for (int k = 0; k < num2.size()-1-i; k++)
                temp.push_back('0');

            ans = add(ans, temp);
        }

        return ans;
    }
};
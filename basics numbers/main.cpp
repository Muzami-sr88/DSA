#include <iostream>

using namespace std;











void bintodec(int binnum)
{
    int n=binnum;
    int decnum=0;
    int pow=1;

    while(n>0)
    {
        int lastdig=n % 10;

        decnum+=lastdig*pow;
        pow=pow*2;

        n=n/10;

    }
    cout<<decnum<<endl;
}



void dectobin(int decnum)
{
    int n=decnum;
    int secnum=0;
    int pow=1;

    while(n>0)
    {
        int lastgig=n%2;
        secnum+=lastgig*pow;
        n=n/2;
        pow=pow*10;
    }
    cout<<secnum<<endl;
}

// C++ program to convert hexadecimal to decimal
#include <bits/stdc++.h>
using namespace std;

// Function to convert hexadecimal to decimal

int hexadecimalToDecimal(string hexVal)
{
    int len = hexVal.size();

    // Initializing base value to 1, i.e 16^0
    int base = 1;

    int dec_val = 0;

    // Extracting characters as digits from last
    // character
    for (int i = len - 1; i >= 0; i--) {
        // if character lies in '0'-'9', converting
        // it to integral 0-9 by subtracting 48 from
        // ASCII value
        if (hexVal[i] >= '0' && hexVal[i] <= '9') {
            dec_val += (int(hexVal[i]) - 48) * base;

            // incrementing base by power
            base = base * 16;
        }

        // if character lies in 'A'-'F' , converting
        // it to integral 10 - 15 by subtracting 55
        // from ASCII value
        else if (hexVal[i] >= 'A' && hexVal[i] <= 'F') {
            dec_val += (int(hexVal[i]) - 55) * base;

            // incrementing base by power
            base = base * 16;
        }
    }
    return dec_val;
}







// C++ program to convert a decimal
// number to hexadecimal number

#include <iostream>
using namespace std;

// function to convert decimal to hexadecimal
string decToHexa(int n)
{
    // ans string to store hexadecimal number
    string ans = "";
  
    while (n != 0) {
        // remainder variable to store remainder
        int rem = 0;
        
        // ch variable to store each character
        char ch;
        // storing remainder in rem variable.
        rem = n % 16;

        // check if temp < 10
        if (rem < 10) {
            ch = rem + 48;
        }
        else {
            ch = rem + 55;
        }
        
        // updating the ans string with the character variable
        ans += ch;
        n = n / 16;
    }
    
    // reversing the ans string to get the final result
    int i = 0, j = ans.size() - 1;
    while(i <= j)
    {
      swap(ans[i], ans[j]);
      i++;
      j--;
    }
    return ans;
}

// Driver code
int main()
{
    int n = 2545;

    cout << decToHexa(n);

    return 0;
}






// driver program
int main()
{
    string hexNum = "1A";
    cout << (hexadecimalToDecimal(hexNum));

    // This code is contributed by rakeshsahni

    return 0;
}










int main()
{
    bintodec(101);
    dectobin(101);
    return 0;
}


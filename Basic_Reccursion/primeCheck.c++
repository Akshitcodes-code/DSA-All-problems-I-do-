#include<bits/stdc++.h>

class Solution{	
	public:
		bool checkPrime(int num){
            if (num<=1) return false;
            if(isPrime(num,num/2)) return true;
            return false;

		}
        bool isPrime(int num,int n){
            if(n == 1) return true;
            if(num%n == 0) return false;

            return isPrime(num,n-1);

        }
};
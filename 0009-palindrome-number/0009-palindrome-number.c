bool isPalindrome(int x) {
    if( x<=-1) return 0;
    int t = x;
    long long rev=0;
    while(t){
        int rem = t%10;
        rev= rev*10+rem;
        t = t/10;
    }
    if(x== rev) return 1;
    else return 0;
}

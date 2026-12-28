int add(int a, int b) {
    // code here
    return a + b;
    
}

int sub(int a, int b) {
    
    // code here
    return a - b;
}

    
int multiply(int a, int b) {
    // code here
    return a * b;
}
    

int divide(int a, int b) {
    // code here
    if(b!=0){
        return a / b;
    }
    else{
        return 0;
    }
    
}

int compute(int a, int b, int (*fun)(int, int)) {
    // code here
    return fun(a, b);
}
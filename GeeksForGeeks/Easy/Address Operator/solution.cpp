void printUsingAddress() {
    int a;
    scanf("%d", &a);
    int *addr;

    // code here
    addr = &a;
    printf("%d", *addr);
    
}
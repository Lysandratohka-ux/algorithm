bool isPrime(int num){
    for(int i=2;i*i<=num;i++){
        if(num%i==0){
            return 0;
        }
    }
    return 1;
}

int k,ans,n,a[10];

void DFS(int start, int count, int sum) {
    // 已选够k个数：检查结果，结束当前分支
    if (count == k) {
        if (isPrime(sum)) {
            ans++;
        }
        return;
    }

    // 逐个尝试接下来可以选的数
    for (int i = start; i < n; i++) {
        DFS(i + 1, count + 1, sum + a[i]);
    }
}
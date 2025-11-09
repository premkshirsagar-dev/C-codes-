




for(int i=0;i<n;i++){
    for(int j=1;j<=n-i-1;j++){
        if(arr[j]<arr[i]){
            swap(arr[i],arr[j]);
        }
    }
}
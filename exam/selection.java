public class selection {
    public static void main(String[] args) {
        int arr[] = {7,5,4,3,2,1};
        int n=arr.length;
        for(int i=0;i<n-1;i++){
            int min = Integer.MAX_VALUE;
            int minIndex = -1;
            for(int j=i;j<n;j++){
                if(arr[j]<min){
                    min = arr[j];
                    minIndex = j;
                }
            }
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

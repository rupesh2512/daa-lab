
// Java Program to Demonstrate
// Three Dimensional Array
import java.io.*;

public class test{
    public static void main(String[] args){
      	// Array Created and Initialized
        int[][][] arr = { { { 1, 2 }, { 3, 4 } }, { { 5, 6 }, { 7, 8 } } };
        int [][][] arr2 = new int[3][3][3];
      	// Defining the x,y,z in Multi
      	// Dimensional Array
      	int n = arr.length;
      	int m = arr[0].length;
      	int o = arr[0][0].length;
        // Printing the Array
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                for (int k = 0; k < o; k++) {
                    System.out.println("arr[" + i + "][" + j + "][" + k + "] = " + arr[i][j][k]);
                }
            }
        }
    }
}
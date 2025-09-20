package semlab.day3;
import java.util.*;
import java.io.*;
public class mergesort {
    public static void main(String[] args) {
        int []arr = new int [100];
        // opening a file and reading data from it and storing it in an array
        try (FileReader reader = new FileReader("sample.txt")) {
            int character;
            System.out.println("File contents:");
            int i=0;
            while ((character = reader.read()) != -1) {
                System.out.print(character);
                arr[i] = character;
                i++;
            }
        } catch (IOException e) {
            System.out.println("Error reading from file: " + e.getMessage());
        }
        // sorting the array
        for(int i=0;i<arr.length-1;i++){
            for(int j=0;j<arr.length-i-1;j++){
                if(arr[j]>arr[j+1]){
                    int temp = arr[j];
                    arr[j] = arr[j+1];
                    arr[j+1] = temp;
                }
            }
        }
        // printing the sorted array
        for(int i=0;i<arr.length;i++){
            System.out.print(arr[i]+" ");   
        }   
    }
}

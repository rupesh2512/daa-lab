package semlab.day6;
import java.util.*;

class SYMBOL {
    char alphabet;
    int frequency;
    SYMBOL left, right;

    SYMBOL(char alphabet, int frequency) {
        this.alphabet = alphabet;
        this.frequency = frequency;
        this.left = this.right = null;
    }
}

public class HuffmanCoding {
    public static SYMBOL buildHuffmanTree(char[] chars, int[] freq) {
        // Min-priority queue (ordered by frequency)
        PriorityQueue<SYMBOL> pq = new PriorityQueue<>(Comparator.comparingInt(a -> a.frequency));
        // Create leaf nodes and add to PQ
        for (int i = 0; i < chars.length; i++) {
            pq.add(new SYMBOL(chars[i], freq[i]));
        }
        // Build the tree
        while (pq.size() > 1) {
            SYMBOL left = pq.poll();
            SYMBOL right = pq.poll();
            SYMBOL merged = new SYMBOL('$', left.frequency + right.frequency);
            merged.left = left;
            merged.right = right;
            pq.add(merged);
        }
        return pq.poll(); // root
    }
    // Print Huffman Codes (DFS traversal)
    public static void printCodes(SYMBOL root, String code) {
        if (root == null) return;
        // Leaf node
        if (root.left == null && root.right == null) {
            System.out.println(root.alphabet + ": " + code);
            return;
        }
        printCodes(root.left, code + "0");
        printCodes(root.right, code + "1");
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter number of characters: ");
        int n = sc.nextInt();
        char[] chars = new char[n];
        int[] freq = new int[n];
        for (int i = 0; i < n; i++) {
            System.out.print("Enter character and frequency: ");
            chars[i] = sc.next().charAt(0);
            freq[i] = sc.nextInt();
        }
        SYMBOL root = buildHuffmanTree(chars, freq);
        System.out.println("\nHuffman Codes:");
        printCodes(root, "");
    }
}


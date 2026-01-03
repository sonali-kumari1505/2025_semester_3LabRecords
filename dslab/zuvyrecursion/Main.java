import java.util.Scanner;
class Main{
    public static long g(int[] a, long sum, int idx, long k) {
        if (idx == a.length) {
            return Math.abs(sum - 2L * k);
        }
        long take = g(a, sum, idx + 1, k + a[idx]);
        long skip = g(a, sum, idx + 1, k);
        return Math.min(take, skip);
    }
  public static void main(String[] args) {
    Scanner sc = new Scanner(System.in);
    int n = sc.nextInt();
    int a[] = new int[n];
    for (int i = 0; i < n; i++) a[i] = sc.nextInt();

    long sum = 0;
    for (int i = 0; i < n; i++) sum += a[i];

    System.out.println(g(a, sum, 0, 0));
}


}
class solution {
    public static int divide(int dividend, int divisor) {
//        if (dividend == Integer.MIN_VALUE && divisor == -1) return Integer.MAX_VALUE;
//        if (dividend == Integer.MIN_VALUE && divisor == 1) return Integer.MIN_VALUE;

        boolean negative = (dividend < 0) ^ (divisor < 0);


        long a=Math.abs(dividend);
        System.out.println("aaa" +a);
        long b=Math.abs(divisor);
        int  q=0;

        while(a>=b){
            System.out.println("rhh");
            int c=0;
            while(a>=(b<<(c+1))){
                c++;
            }
            q=q+(1<<c);
            System.out.println(q);
            a=a-(b<<c);
        }
        return negative ?(int) (-q) :( int)(q);
    }



    public static void main(String[] args){
        System.out.println("my ans is" + divide( Integer.MIN_VALUE,-2));

    }
}


class MyInteger {
    private int i;

    void set(int i)
    {
        this.i = i;
    }

    int get() {
     `````   return i;
    }

    MyInteger add(MyInteger x) {
        MyInteger sum = new MyInteger();
        sum.i = i + x.i;
        return sum;
    }




public static void main(String[] args)
{
    MyInteger a, b, c;

    a = new MyInteger();
    b = new MyInteger();

    a.set(10);
    b.set(20);
    c = a.add(b);

    System.out.println(c.get());
    
}

}

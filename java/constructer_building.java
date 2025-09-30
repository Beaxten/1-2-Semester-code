public class constructer_building {

    public static class Fraction {
        int neumerator;
        int denomerator;

        public Fraction() { // default constructer
            neumerator = 0;
            denomerator = 1;
        }

        public Fraction(int a, int b) {
            neumerator = a;
            if (b == 0) {
                System.out.println("error..");
            } else {
                denomerator = b;
            }
            simplyfy();
        }

        public void simplyfy() {
            int gcd = GCD(neumerator, denomerator);
            neumerator /= gcd;
            denomerator /= gcd;

        }

        private int GCD(int a, int b) {
            if (a == 0) {
                return b;
            }
            return GCD(b % a, a);
        }

        public Fraction multiply(Fraction f) {
            int ne = this.neumerator * f.neumerator;
            int de = this.denomerator * f.denomerator;

            return new Fraction(ne, de);
        }

        public void display() {
            System.out.println(neumerator + "/" + denomerator);
        }

    }

    public static void main(String[] args) {
        Fraction f1 = new Fraction(2, 6);
        Fraction f2 = new Fraction(3, 7);

        Fraction result = f1.multiply(f2);

        result.display();
    }
}

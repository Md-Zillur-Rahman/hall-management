//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
    public static void main(String[] args) {

        int count=0;
        int num=2;
        System.out.println("Prime Numbers Are: ");
        while(count<50)
        {
            boolean isPrime=true;
            for(int divisor=2;divisor<=Math.sqrt(num);divisor++)
            {
                if(num%divisor==0)
                {
                    isPrime=false;
                    break;

                }
            }

            if(isPrime)
            {    count++;
                if(count%10==0)
                    System.out.println(num);
                else
                System.out.print(num+" ");

            }



            num++;
        }

    }
}
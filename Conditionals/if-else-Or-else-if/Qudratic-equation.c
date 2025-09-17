#include <stdio.h>
#include <math.h>
    int main()
        {
            double a,b,c,D,x,x1,x2,real_part,imaginary_part;
            printf("Enter a,b & c: ");
            scanf("%lf%lf%lf",&a,&b,&c);
            D=b*b-4*a*c;
            if(a==0) printf("This equation is not Quadratic.");
            if(D==0) 
                {
                    x=-b/(2*a);
                    printf("The 2 root are real & equal.\n");
                    printf("x=%.2lf",x);
                }
            else if(D>0)
                {
                    printf("The 2 root are real & distinct.\n");
                    x1=(-b+sqrt(D))/(2*a);
                    x2=(-b-sqrt(D))/(2*a);
                    printf("x1=%.2lf\nx2=%.2lf",x1,x2);
                }
            else    
                {
                    printf("The 2 root is complex & imaginary.\n");
                    real_part=-b/(2*a);
                    imaginary_part=(sqrt(-D)/(2*a));
                    printf("x1=%.2lf+i%.2lf\n",real_part,imaginary_part);
                    printf("x2=%.2lf-i%.2lf",real_part,imaginary_part);
                }        
                return 0;
        }
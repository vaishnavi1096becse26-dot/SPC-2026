#include<stdio.h>
int main(){
    // int n=1;
    // while(n<=10)
    // {
    //     printf("%d\n", n);
    //     n++;
    // }

    // int n=10;
    // do{
    //     printf("%d\n", n);
    //     n--;
    // }while(n>=1);

    // int n=1;
    // while(n<=20)
    // {
    //     printf("%d\n", n);
    //     n=n+2;
    // }
    
    // int n,i=1,sum=0;
    // scanf("%d", &n);
    // while(i<=n)
    // {
    //     sum=sum+i;
    //     i++;
    // }
    // printf("%d", sum);

    // int n,i=1;
    // scanf("%d", &n);
    // while(i<=10)
    // {
    //     printf("%d x %d = %d\n", n,i,n*i);
    //     i++;
    // }  

    // int n,i=1,fac=1;
    // scanf("%d", &n);
    // while(i<=n)
    // {
    //     fac = fac*i;
    //     i++;
    // }
    // printf("%d", fac);

    // int n,cout=0;
    // scanf("%d", &n);
    // while(n!=0)
    // {
    //     cout++;
    //     n/=10;
    // }
    // printf("%d", cout);

    // int n,rem,sum=0;
    // scanf("%d", &n);
    // while(n>0)
    // {
    //     rem=n%10;
    //     sum=sum+rem;
    //     n/=10;
    // }
    // printf("%d", sum);

    // int n,rem,rev=0;
    // scanf("%d", &n);
    // while(n>0)
    // {
    //     rem=n%10;
    //     rev=rev*10+rem;
    //     n/=10;
    // }
    // printf("%d", rev);

    // int n,i=2,count=0;
    // scanf("%d", &n);
    // while(i<=n/2)
    // {
    //     if(n%i==0)
    //     count++;
    //     i++;
    // }
    // if(n>1 && count == 0)
    // printf("Prime");
    // else
    // printf("not");

    // int n,a=0,b=1,c,i=1;
    // scanf("%d", &n);
    // while(i<=n)
    // {
    //     printf("%d", a);
    //     c=a+b;
    //     a=b;
    //     b=c;
    //     i++;
    // }
    
    // int a,b, rem;
    // scanf("%d %d", &a, &b);
    // while(b!=0)
    // {
    //     rem = a%b;
    //     a=b;
    //     b=rem;
    // }
    // printf("GCD = %d", a);

    // int n;
    // for(n=1;n<=100;n++)
    // {
    //     printf("%d\n", n);
    // }

    // int n;
    // for(n=1;n<=50;n+=2)
    // {
    //     printf("%d\n", n);
    // }
    // int n,i,sum=0;
    // scanf("%d", &n);
    // for(i=1;i<=n;i++)
    // {
    //     sum = sum+i;
    // }
    // printf("%d", sum);

    // int n,i;
    // scanf("%d", &n);
    // for(i=1;i<=10;i++)
    // {
    //     printf("%d x %d = %d\n", n,i,n*i);
    // }

    // int n,i,fac=1;
    // scanf("%d", &n);
    // for(i=1;i<=n;i++)
    // {
    //     fac = fac*i;
    // }
    // printf("%d", fac);

    // int n,i,sum=0;
    // scanf("%d", &n);
    // for(i=2;i<=n;i+=2)
    // {
    //     sum=sum+i;
    // }
    // printf("%d", sum);

    // int n,rem,count=0;
    // scanf("%d", &n);
    // for(;n!=0;n/=10)
    // {
    //     count++;
    // }
    // printf("%d", count);

    // int n,rem,sum=0;
    // scanf("%d", &n);
    // for(;n!=0;n/=10)
    // {
    //     rem = n%10;
    //     sum = sum+rem;
    // }
    // printf("%d", sum);

    // int n,rem,rev=0;
    // scanf("%d", &n);
    // for(;n!=0;n/=10)
    // {
    //     rem=n%10;
    //     rev = rev*10+rem;

    // }
    // printf("%d", rev);

    // int n,i,count=0;
    // scanf("%d", &n);
    // for(i=2;i<=n/2;i++)
    // {
    //     if(n%i==0)
    //     {
    //     count++;
    //     }
    // }
    // if(n>1 && count==0)
    // printf("Prime");
    // else
    // printf("Not");

    // int n,a=0,b=1,c,i;
    // sca

    // nf("%d", &n);
    // for(i=1;i<=n;i++)
    // {
    //     printf("%d", a);
    //     c=a+b;
    //     a=b;
    //     b=c;
    // }

// int i,j;
//     for(i=1;i<=4;i++)
//     {
//         for(j=1;j<=i;j++)
//         {
//             if(i==1||i==3)
//             printf("%c  ", j+64);
//             else
//             printf("%d  ", j);
//         }   printf("\n");
//     }
    // int i,j,a=1;
    // for(i=1;i<=6;i++)
    // {
    //     for(j=1;j<=i;j++)
    //     {
    //         if((i+j)%2==0)
    //         printf("1  ");
    //         else
    //         printf("0  ");
    //     }   printf("\n");
    // }

    // int i,j,n,nsp,nst,k,ml;
    // scanf("%d", &n);
    // ml=n/2+1;
    // nsp=0;
    // nst=n;
    // for(i=1;i<=n;i++)
    // {
    //     for(j=1;j<=nsp;j++)
    //     {
    //         printf(" "); 
    //     }
    //     for(k=1;k<=nst;k++)
    //     {
    //         printf("*");
    //     }
    //     if(i<ml){
    //     nsp++;
    //     nst-=2;
    //     }
    //     else{
    //     nsp--;
    //     nst+=2;}
    //     printf("\n");
    // }

    // int n,i,j,k,nsp,nst,l;
    // scanf("%d", &n);
    // nsp=1;
    // nst=n;
    // for(i=1;i<2*n+1;i++=)
    //     {
    //         printf("*");        }printf("\n");
    // for(l=1;l<=n;l++)
    // {
        
    //     for(j=1;j<=nst;j++)
    //     {
    //         printf("*");
    //     }
    //     for(k=1;k<=nsp;k++)
    //     {
    //         printf(" ");
    //     }
    //     for(j=1;j<=nst;j++)
    //     {
    //         printf("*");
    //     }nst--;
    //     nsp+=2;
    //     printf("\n");
    // }   

    // int n,i,j,nsp,c;
    // scanf("%d", &n);
    
    // for(i=1;i<=n;i++)
    // {
    //     for(j=1;j<=n-i;j++)
    //     {
    //         printf("  ");
    //     }c=1;
    //     for(j=1;j<=i;j++)
    //     {
    //         printf("%4d", c);
    //         c = c*(i-j)/j;
    //     };printf("\n");
    // }

    // int n,i,j,min,a,b;
    // scanf("%d", &n);
    // min=0;
    // for(i=1;i<=2*n-1;i++)
    // {
    //     for(j=1;j<=2*n-1;j++)
    //     {
    //         a=i;
    //         if(i>n) a = 2*n-i;
    //         b=j;
    //         if(j>n) b = 2*n-j;
    //         if(a<b) min = a;
    //         else min = b;
    //         printf("%d ", min); 

    //     }printf("\n");
    // }

    // int n,i,j,nsp,nst,ml;
    // scanf("%d", &n);
    // ml = n/2+1;
    // nsp = n/2;
    // nst = 1;
    // for(i=1;i<=n;i++)
    // {
    //     for(j=1;j<=nsp;j++)
    //     {
    //         printf(" ");
    //     }
    //     for(j=1;j<=nst;j++)
    //     {
    //         if(j==1 || j==nst)
    //         printf("*");
    //         else
    //         printf(" ");
    //     }if(i<ml){
    //         nsp--;
    //         nst+=2;}
    //         else{
    //             nsp++;
    //             nst-=2;}

    //     printf("\n");
    // }

    // int i,j,n;
    // scanf("%d", &n);
    // for(i=1;i<=3;i++)
    // {
    //     for(j=1;j<=n;j++)
    //     {
    //         if((i == 1 && j%4 == 1) || (i == 2 && j%2 == 0) || (i == 3 && j%4 == 3))
    //         printf("*");
    //         else
    //         printf(" ");
            
    //     }printf("\n");
    // }

    // int n,i,j,ml,nst,nsp;
    // scanf("%d", &n);
    // ml = n/2+1;
    // nsp = 0;
    // nst = n;
    // for(i=1;i<=n;i++)
    // {
    //     for(j=1;j<=nsp;j++)
    //     {
    //         printf(" ");
    //     }
    //     for(j=1;j<=nst;j++)
    //     {
    //         if((i+j)%2!=0)
    //         printf("1");
    //         else
    //         printf("0");
    //     }if(i<ml){
    //         nsp++;
    //         nst-=2;
    //     }else{
    //         nsp--;
    //         nst+=2;
    //     }printf("\n");
    // }

    // int n,i,j,c;
    // scanf("%d", &n);
    // for(i=1;i<=n;i++)
    // {
    //     int a = i-1;
    //     for(j=1;j<=n-i;j++)
    //     {
    //         printf("  ");
    //     }
    //     for(j=1;j<=i;j++)
    //     {
    //         printf("%d ", j);
    //     }
    //     for(j=1;j<=i-1;j++)
    //     {
    //         printf("%d ", a);
    //         a--;
    //     }printf("\n");

    // }

    // int n,i,j,nsp,nst;
    // scanf("%d", &n);
    // nsp = 2*n-2;
    // nst = 1;
    // for(i=1;i<=2*n;i++)
    // {
    //     for(j=1;j<=nst;j++)
    //     {
    //         printf("*");
    //     }
    //     for(j=1;j<=nsp;j++)
    //     {
    //         printf(" ");
    //     }
    //     for(j=1;j<=nst;j++)
    //     {
    //         printf("*");
    //     }if(i<n){
    //         nsp-=2;
    //         nst++;
    //     }else if(i>n){
    //         nsp+=2;
    //         nst--;
    //     }printf("\n");
    // }

    // int n,i,j,nsp,nst;
    // scanf("%d", &n);
    // nst = 1;
    // nsp = 2*n-2;
    // for(i=1;i<=2*n-1;i++)
    // {
    //     for(j=1;j<=nst;j++)
    //     {
    //         if(j==1 || j==nst)
    //         printf("*");
    //         else
    //         printf(" ");
    //     }
    //     for(j=1;j<=nsp;j++)
    //     {
    //         printf(" ");
    //     }
    //     for(j=1;j<=nst;j++)
    //     {
    //         if(j==1 || j==nst)
    //         printf("*");
    //         else
    //         printf(" ");
    //     }if(i<n){
    //         nsp-=2;
    //         nst++;
    //     }else{
    //         nsp+=2;
    //         nst--;
    //     }printf("\n");
    // }

    // int n,i,j,nsp;
    // scanf("%d", &n);
    // nsp = 0;
    // for(i=1;i<=2*n-1;i++)
    // {
    //     for(j=1;j<=nsp;j++)
    //     {
    //         printf(" ");
    //     }
    //     for(j=nsp+1;j<=n;j++)
    //     {
    //         printf("%d", j);
    //         if(j!=n)
    //         printf(" ");
    //     }if(i<n){
    //         nsp++;
    //     }else{
    //         nsp--;
    //     }printf("\n");
    // }

    // int n,i,j;
    // scanf("%d", &n);
    // for(i=1;i<=n;i++)
    // {
    //     for(j=1;j<=i;j++)
    //     {
    //         printf("%d ", j);
    //     }printf("\n");
    // }

//     int n,i,j,min,a,b;
//     scanf("%d", &n);
//     min=0;
//     for(i=1;i<=2*n-1;i++)
//     {
//         for(j=1;j<=2*n-1;j++)
//         {
//         a=i;
//         if(i>n) a = 2*n-i;
//         b=j;
//         if(j>n) b = 2*n-j;
//         if(a<b) min = a;
//         else min = b;
//         printf("%d ", min);
//     }printf("\n");
// }

// int n,i,j,ml,nsp,nst;
// scanf("%d", &n);
// ml = n/2+1;
// nsp = n/2;
// nst = 1;
// for(i=1;i<=n;i++)
// {
//     for(j=1;j<=nsp;j++)
//     {
//         printf(" ");
//     }
//     for(j=1;j<=nst;j++)
//     {
//         if(j==1 || j==nst)
//         printf("*");
//         else
//         printf(" ");
//     }if(i<ml){
//         nsp--;
//         nst+=2;
//     }
//     else(i>ml)
//     {
//         nsp++;
//         nst-=2;
//     }printf("\n");
    
// }


return 0;
}
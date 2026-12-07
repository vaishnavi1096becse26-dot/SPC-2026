#include<stdio.h>
int main(){

    int arr[5]={0}
    int arr[5]={2,4,8,12,16}
    int arr[5]={2,4,8}
    int num[6]={2,4,6,12,5,3};
    int n[]={2,4,6,8,12,4,5};
    float p={12.3,34.2}

    int arr[]={2,4,8,12,16,18};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        printf("%d", arr[i]);
    }printf("\n%d\n", n);
    for(int h=0;h<60;h++)
    score[h]=-1;

    #define Max 25
    int arr[Max];
    scanf("%d", &Max);

    for(i=1;i<100;i=i+1)
    {
        if i<50;
        sum[i]=0.0;
        else
        sum[i]=1.0;
    }
    int x[3];
    scanf("%d%d%d", &x[0], &x[1], &x[2]);

    int i=0;
    int marks[5];
    marks[0]=80;
    marks[1]=60;
    marks[2]=70;
    marks[3]=85;
    marks[4]=75;
    for(i=0;i<5;i++){
        printf("%d", marks[i])
    }

    int arr[5]={2,4,8,12,16};
    arr[0]=1;
    printf("%d", arr[0] );

    int arr[5]={2,4,8,12,16}

    int i,j,temp;
    int a[10]=[10,9,7,101,23,44,12,78,34,23];
    for(i=0;i<10;i++)
    {
        for(j=i+1;j<10;j++)
        {
            if(a[j]>a[i])
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }for(i=0;i<10;i++)
    {
        printf("%d", a[i]);
    }
    return 0;
}

int n,i;               //reverse an array
scanf("%d", &n);
int arr[n];
for(i=0;i<n;i++)
scanf("%d", &arr[i]);
for(i=n-1;i>=0;i--)
printf("%d", arr[i]);
return 0;
}

int n,i,key,found=0;      //search an element(linear search)
scanf("%d", &n);
int arr[n];
for(i=0;i<n;i++)
scanf("%d", &arr[i]);
scanf("%d", &key);
for(i=0;i<n;i++){
    if(arr[i]==key){
        printf("found at position %d",  i+1);
        found = 1;
        break;
    }
}if(found==0)
printf("Element not found");
return 0;
}
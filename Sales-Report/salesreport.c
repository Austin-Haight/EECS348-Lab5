#include <stdio.h>

int main(int argc, char *argv[])
{
    float figures[12]={23458.01,40112.00,56011.85,37820.88,37904.67,60200.22,72400.31,56210.89,67230.84,68233.12,80950.34,95225.22};
    if(argc>1)
    {
        FILE *f;
        f = fopen(argv[0], "r");

        for(int i=0;i<12;i++)
        {
            //get line from file
            char text[10];
            fgets(text, 10, f);

            //parse line into float
            figures[i]=0;
            int dotpos=0;
            for(int j=0;j<10;j++)
            {
                if(text[j]=='\000'){break;}
                switch(text[j])
                {
                    case('.'):
                    dotpos=j;
                    break;
                    case('0'||'1'||'2'||'3'||'4'||'5'||'6'||'7'||'8'||'9'):
                    figures[i]*=10;
                    figures[i]+=text[j]-48;
                }
            }
            figures[i]/=dotpos*10;
        }
    }

    //sort months by sales
    int greatest[12];
    for(int i=0;i<12;i++)
    {
        //skip values already selected
        int used=0;
        for(int j=0;j<i;j++)
        {
            if(i==greatest[j])
            {
                used=1;
                break;
            }
        }
        if(used){continue;}

        //find next highest
        int max=0;
        if(figures[i]>figures[max])
        {
            max=i;
        }
        greatest[i]=max;
    }

    //month names
    char month[12][10]=
    {
        "January",
        "February",
        "March",
        "April",
        "May",
        "June",
        "July",
        "August",
        "September",
        "October",
        "November",
        "December"
    };

    //print blocks
    printf("Monthly Sales Report for 2024\n\n");
    printf("%-10s%s\n","Month", "Sales");
    for(int i=0;i<12;i++)
    {
        printf("%-10s%.2f\n", month[i], figures[i]);
    }

    printf("\nSales summary report:\n\n");
    printf("Maximum sales:  %-10.2f(%s)\n",figures[greatest[0]],month[greatest[0]]);
    printf("Minimum sales:  %-10.2f%s\n",figures[greatest[11]],month[greatest[11]]);
    {
    float avg=0;
    for(int i=0;i<12;i++)
    {
        avg+=figures[i];
    }
    avg/=12;
    printf("Average sales:  %.2f\n\n", avg);
    }

    printf("Six-Month moving average report:\n\n");
    for(int i=0;i<7;i++)
    {
        float avg=0;
        for(int j=0;j<6;j++)
        {
            avg+=figures[i+j];
        }
        avg/=6;

        char dualmonth[20];
        sprintf(dualmonth, "%s-%s", month[i], month[i+6]);
        printf("%-20s%.2f\n", dualmonth, avg);
    }

    printf("\nSales report (highest to lowest)\n\n");
    printf("%-10s%s\n", "Month", "Sales");
    for(int i=0;i<12;i++)
    {
        printf("%-10s%.2f\n", month[greatest[i]],figures[greatest[i]]);
    }

    return 0;
}
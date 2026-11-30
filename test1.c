#include <stdio.h>
#include <math.h>
#include <windows.h>
int main(){
    SetConsoleOutputCP(CP_UTF8);
    double x = 0;
    double v1 = 0;
    double v2;
    double a;
    int T = 1;
    double cir = 0;
    double t = 0;
    while (1)
    {   if (x < 10)
        {   a = 1;
            cir = cir + 1;
            v2 = v1 + a*T;
            x = x + v1*T + (1.0/2)*a*T*T;
            v1 = v2;
            if (x < 10)
            {
                printf("位移:%.2lf\n",x);
                printf("速度:%.2lf\n",v2);
                printf("加速度:%.2lf\n",a);
                printf("仿真次数%.0lf\n",cir);
                printf("\n");
            }
            
        }
        else
        {
            x = 10;
            t = sqrt(2*x);
            v1 = a*t;
            a = -1;
            double lo_t = cir*1-t;
            v2 = v1 + a*lo_t;
            x =  x + v1*lo_t + (1.0/2)*(a)*lo_t*lo_t;
            v1 = v2;
            printf("位移:%.2lf\n",x);
            printf("速度:%.2lf\n",v2);
            printf("加速度:%.2lf\n",a);
            printf("仿真次数%.0lf\n",cir);
            printf("\n");
        }
        
        if (a == -1)
        {
            break;
        }
        
        

    }
    
    while (1)
    {
            a = -1;
            cir++;
            v2 = v1 + a*T;
            x = x + v1*T + (1.0/2)*a*T*T;
            v1 = v2;
            if (v2 < 0)
            {
                x = 20; //对称
                v2 = 0;
            printf("位移:%.2lf\n",x);
            printf("速度:%.2lf\n",v2);
            printf("加速度:%.2lf\n",a);
            printf("仿真次数%.0lf\n",cir);
            printf("\n");
            break;
            }
            
            if (v2 >= 0)
            {
            printf("位移:%.2lf\n",x);
            printf("速度:%.2lf\n",v2);
            printf("加速度:%.2lf\n",a);
            printf("仿真次数%.0lf\n",cir);
            printf("\n");
            }
    }
    printf("最大仿真次数%.0lf",cir);
    return 0;
    
}
#include<stdio.h>

int main(void){
    int opcode[] = {1,4,2,2,3,0};
    int oprand[] = {0,3,3,4,13,0};
    int pc = 0, r = 0;
    while(opcode[pc]!=0){
        if(opcode[pc]==1){
            r = oprand[pc];
            pc++;
        }
        else if(opcode[pc]==2){
            r+=oprand[pc];
            pc++;
        }
        else if(opcode[pc]==3){
            r-=oprand[pc];
            pc++;
        }
        else if(opcode[pc]==4){
            if(r==0){
                pc=oprand[pc];
            }
            else pc++;
        }
        else if(opcode[pc]>4){
            printf("INVALID INSTRUCTION\n");
            break;
        }
    }
    printf("%d %d\n",r,pc);
    return 0;
}
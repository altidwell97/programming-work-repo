#include <stdio.h>

void print_bits(int num){
    int size = sizeof(int);
    int max_pow = 1 << (size*4-1);
    for(int i = 0; i < size * 4; ++i){
        printf("%u ", num&max_pow ? 1 : 0);
        num = num << 1;
    }
    printf("\n");
    return;
}

int left_rotate(int num, int rotations){
    return (num << rotations) | (num >> rotations);
}
int right_rotate(int num, int rotations){
    return (num >> rotations) | (num << (16 - rotations));
}

int chk_last_bits(int x){
    int counter = 0;
    for(int i = 1; i < 16; i <<= 1){
        if((x & i) == i){
            counter++;
        }
    }
    if(counter >= 3){
        return 1;
    }
    else{
        return 0;
    }
}

int main(){
    int val = 0xCAFE;
    // 1100101011111110
    if(chk_last_bits(val) == 1){
        puts("This values last has 3 of it's last 4 bits on");
    }
    else{
        puts("This value does not have 3 of it's last 4 bits on");
    }
    // printf("The bits are %d\n", val);
    print_bits(val);
    int reverse = left_rotate(val,8);
    int reverse_intended = 0xFECA;
    // printf("The bits after reversal are %d\n", reverse);
    puts("Intended for 0xFECA");
    print_bits(reverse_intended);
    puts("Got");
    print_bits(reverse);
    if(chk_last_bits(reverse) == 1){
        puts("This values last has 3 of it's last 4 bits on");
    }
    else{
        puts("This value does not have 3 of it's last 4 bits on");
    }
    int rotated = right_rotate(val, 4);
    int rotated_intended = 0xECAF;
    // printf("The bits after rotating to the right 4 bits are %d\n", rotated);
    puts("Intended for 0xECAF");
    print_bits(rotated_intended);
    puts("Got");
    print_bits(rotated);
    if(chk_last_bits(rotated) == 1){
        puts("This values last has 3 of it's last 4 bits on");
    }
    else{
        puts("This value does not have 3 of it's last 4 bits on");
    }
    return 0;
}

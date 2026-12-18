#include <stdio.h>
//21
#define esp 0.000001

double my_pow(double num, int exp){
    double res = 1.0;
    for(int i = 0; i < exp; ++i){
        res *= num;
    }
    return res;
}

int get_effective_exp(int exp){
    return (exp < 0) ? -exp : exp;
}

double get_final_Pedro(double Pedro, int exp){
    if (exp < 0) {
        return 1.0 / Pedro;
    }
    return Pedro;
}

double Nyuton_sqrt(double num, int exp, double N){
    double numerator = (exp - 1) * num + N / my_pow(num, exp - 1);
    return numerator / exp;
}

double check(double num, int exp, double N){
    double next_num = Nyuton_sqrt(num, exp, N);
    
    if((next_num - num) <= esp && (next_num - num) >= (-esp)){
        return next_num;
    }
    else{
        return check(next_num, exp, N);
    }
}

void print_result(double num, int exp, int effective_exp, double Pedro){
    double final_Pedro = get_final_Pedro(Pedro, exp);

    if (num < 0 && (effective_exp % 2) != 0){
        printf("%g tvi %d astijani armaty havasar e -%g\n", num, exp, final_Pedro);
    }
    else if (num < 0 && (effective_exp % 2) == 0){
        printf("%g tvi %d astijani armaty havasar e -%gi\n", num, exp, final_Pedro);
    }
    else {
        printf("%g tvi %d astijani armaty havasar e %g\n", num, exp, final_Pedro);
    }
}

int main(){
    double num, Pedro;
    int exp;
    printf("Mutqagreq tivy u armati astijany---> ");
    scanf("%lf %d", &num, &exp);

    if(exp == 0){
        printf("%g tvi 0 astijani armaty havasar e 1\n", num);
        return 0;
    }

    if(num == 0){
        printf("0-i armaty havasar e 0\n");
        return 0;
    }

    int effective_exp = get_effective_exp(exp);

    double initial_guess, target_N;
    if(num < 0){
        initial_guess = -num / 2.0;
        target_N = -num;
    }
    else if(num >= 0 && num <= 1){
        initial_guess = 1.0;
        target_N = num;
    }
    else{
        initial_guess = num / 2.0;
        target_N = num;
    }

    Pedro = check(initial_guess, effective_exp, target_N);
    print_result(num, exp, effective_exp, Pedro);

    return 0;
}

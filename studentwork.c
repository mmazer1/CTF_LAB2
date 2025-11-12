#include <stdio.h>
#include <stdlib.h>

int power(int base, int expo, int m){
    //Answer goes here
}




int main(){
    int multInverse = 1596269;
    int result = 7990271;
    int encryptedMessage = 7666766;

    int decrypted = power(encryptedMessage,multInverse,result);
    printf("Decrypted Message = %d \n", decrypted);
    return 0;
}
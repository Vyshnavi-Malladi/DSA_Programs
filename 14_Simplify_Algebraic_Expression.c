#include <stdio.h>
#include <string.h>

// Simplify an expression with +, -, and parentheses. Example: a-(b+c) -> a-b-c
int main(){
    char s[1000];
    printf("Enter expression: ");
    fgets(s, sizeof(s), stdin);
    int signStack[1000]; int top=-1;
    int currSign = 1; // 1 for +, -1 for - at current level
    signStack[++top] = 1; // global positive

    char out[2000]; int k=0;

    for (int i=0; s[i] && s[i] != '\n'; i++){
        char c = s[i];
        if (c == ' ') continue;
        if (c == '+'){
            // will be resolved by next variable; do nothing
        } else if (c == '-'){
            currSign = -currSign; // flip for next token
        } else if (c == '('){
            // push the current top sign * currSign
            int newTop = signStack[top] * currSign;
            signStack[++top] = newTop;
            currSign = 1; // reset sign inside parentheses
        } else if (c == ')'){
            if (top > 0) top--;
        } else {
            // variable/operand
            int effective = signStack[top] * currSign;
            if (k>0 && (out[k-1] != '+' && out[k-1] != '-' )){
                // insert sign explicitly if not the first term or after another sign
            }
            if (k==0){
                if (effective == -1) out[k++]='-';
            } else {
                out[k++]= (effective==1)? '+':'-';
            }
            out[k++]=c;
            currSign = 1; // reset for next token
        }
    }
    out[k]='\0';
    // Remove leading '+' if any
    if (out[0]=='+'){
        memmove(out, out+1, strlen(out));
    }
    printf("Simplified: %s\n", out);
    return 0;
}

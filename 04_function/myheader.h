int add(int n, int m){ //함수 원형에서 매개변수의 int 와 같은 자료형이 중요. 이름 중요x => 생략 가능
    return n+m;
}

int sub(int n, int m){
    return n-m;
}

int mul(int n, int m){
    return n*m;
}

float div(float n, float m){
    return n/m;
}

int is_alpha(char c){
    if('a'<=c&& c<='z'||'A'<=c&&c<='Z') return 1;
    else return 0;
}

int is_number(char c){
    if('0'<=c&&c<='9') return 1;
    else return 0;
}
#include <iostream>
using namespace std;

void rotate(int &x, int &y, int &z) {
    /*****************
    # YOUR CODE HERE #
    *****************/
    int tmp = x;
    x = y;
    y = z;
    z = tmp;

}

int main() {
    int x, y, z;
    
    //# Nhập 3 số nguyên
    /*****************
    # YOUR CODE HERE #
    *****************/
    cin >> x >> y >> z;
    
    printf("Before: %d, %d, %d\n", x, y, z);
    rotate(x, y, z);
    printf("After: %d, %d, %d\n", x, y, z);
    
    return 0;
}


//Truyền tham chiếu 
// Viết hàm hoán vị vòng tròn 3 biến a,b,c Sau khi thực hiện hàm, các biến a,b,c tương ứng nhận các giá trị mới b , c, a 
#include <stdio.h>
void rotate(int &x,int &y, int&z){
    int tem = x ; 
    x = y ; 
    y = z;
    z = tem; 
}
int main(){
    int x,y,z ; 
    scanf("%d%d%d",&x,&y,&z);
    printf("Before: %d,%d,%d\n",x,y,z);
    rotate(x,y,z);
    printf("After: %d,%d,%d\n",x,y,z);
    return 0 ;

}
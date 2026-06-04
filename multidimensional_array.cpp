#include <iostream> 
using namespace std;

/*
multi dimensional array
*/

int main(){

    int age1D[3]={1,2,3};  // 1D Array

    int age2D[3][3]={  // *2D Array
        {1,2,3},
        {1,2,3},
        {1,2,3}
    };

    int age3D[3][3][3]={  // 3D Array = array of matrix
        {
           {1,2,3},
           {1,2,3},
           {1,2,3}
        },
        {
           {1,2,3},
           {1,2,3},
           {1,2,3}
        },
        {
           {1,2,3},
           {1,2,3},
           {1,2,3}
        }
    };

    cout<<age2D[1][2]<<"\n";  // 3
    age3D[2][1][0]=7;   
    cout<<age3D[2][1][0]<<"\n";  // 7

    int row= sizeof(age2D)/sizeof(age2D[0]);
    int col= sizeof(age2D[0])/sizeof(age2D[0][0]);

    cout<<row<<"\n";  // 3
    cout<<col<<"\n";  // 3

    for(int i=0;i<row;i++)
    {
        for (int j=0;j<col;j++){
            cout<<age2D[i][j]<<" ";  // 1 2 3
                                     // 1 2 3
                                     // 1 2 3
        }
        cout<<"\n";
    }

    return 0;  
}

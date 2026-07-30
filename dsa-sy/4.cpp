/*
Sparse Matrix: Write a menu driven C++ program with class for Sparse
Matrix. Write functions to perform Sparse Matrix operations as listed
below
1. Read sparse matrix
2. Display sparse matrix
3. Add two sparse matrices
4. Find transpose using Simple transpose algorithm
5. Find transpose using Fast transpose algorithm
Compare complexity of simple and fast transpose using counter.*/
// Name : Krishna Singh
// Class : SY AI/DS B
// Roll No. : 53
// Assignment No: 4

#include <iostream>
#define max 20
using namespace std;
int m, n, t;
class sparsematrix
{
public:
    int mat1[max][3];
    int mat2[max][3];
    int T[max][3];

    void getdata()
    {
        int i, t;
        cout << "Enter Rows and Column: ";
        cin >> m >> n;
        cout << "Enter the number of non Zero Element: ";
        cin >> t;
        mat1[0][0] = m;
        mat1[0][1] = n;
        mat1[0][2] = t;
        cout << "Enter the Matrix in Triplet form\n";
        for (i = 1; i <= t; i++)
        {
            cin >> mat1[i][0] >> mat1[i][1] >> mat1[i][2];
        }
    }
    void putdata()
    {
        cout << "Triplet Matrix\n";
        for (int i = 0; i <= mat1[0][2]; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                cout << mat1[i][j] << " ";
            }
            cout << endl;
        }
    }
    void add(sparsematrix &s)
    {
        int i, t1, t2, j, k;

        t1 = mat1[0][2];
        t2 = s.mat1[0][2];
        i = j = k = 0;
        mat2[0][0] = mat1[0][0];
        mat2[0][1] = mat1[0][1];
        while (i <= t1 && i <= t2)
        {
            if (mat1[i][0] < s.mat1[j][0])
            {
                mat2[k][0] = mat1[i][0];
                mat2[k][1] = mat1[i][1];
                mat2[k][2] = mat1[i][2];
                k++;
                i++;
            }
            else if (mat1[i][0] > s.mat1[j][0])
            {
                mat2[k][0] = s.mat1[j][0];
                mat2[k][1] = s.mat1[j][1];
                mat2[k][2] = s.mat1[j][2];

                k++;
                j++;
            }

            else if (mat1[i][1] < s.mat1[j][1])
            {
                mat2[k][0] = mat1[i][0];
                mat2[k][1] = mat1[i][1];
                mat2[k][2] = mat1[i][2];

                k++;
                i++;
            }
            else if (mat1[i][1] > s.mat1[j][1])
            {
                mat2[k][0] = s.mat1[j][0];
                mat2[k][1] = s.mat1[j][1];
                mat2[k][2] = s.mat1[j][2];

                k++;
                j++;
            }
            else
            {
                mat2[k][0] = mat1[i][0];
                mat2[k][1] = mat1[i][1];
                mat2[k][2] = mat1[i][2] + s.mat1[j][2];
                k++;
                i++;
                j++;
            }
        }

        for (; i <= t1; i++)
        {
            mat2[k][0] = mat1[i][0];
            mat2[k][1] = mat1[i][1];
            mat2[k][2] = mat1[i][2];
            k++;
        }
        for (; j <= t2; j++)
        {
            mat2[k][0] = s.mat1[j][0];
            mat2[k][1] = s.mat1[j][1];
            mat2[k][2] = s.mat1[j][2];
            k++;
        }

        mat2[0][2] = k - 1;

        cout << "Sum of two sparse matrices are :\n";
        for (i = 0; i <= mat2[0][2]; i++)
        {
            for (j = 0; j < 3; j++)
            {
                cout << mat2[i][j] << " ";
            }
            cout << endl;
        }
    }
    void simpletranspose()
    {

        int i, j, k;
        int T, r, c;
        int B[max][3];
        r = mat1[0][0];
        c = mat1[0][1];
        T = mat1[0][2];

        if (T == 0)
            return;
        B[0][0] = c;
        B[0][1] = r;
        B[0][2] = T;
        i = 1;
        for (j = 0; j < c; j++)
        {
            for (k = 1; k <= T; k++)
            {
                if (mat1[k][1] == j)
                {
                    B[i][0] = mat1[k][1];
                    B[i][1] = mat1[k][0];
                    B[i][2] = mat1[k][2];
                    i++;
                }
            }
        }

        cout << "Transpose of matrix is  :\n";
        for (i = 0; i <= B[0][2]; i++)
        {
            for (j = 0; j < 3; j++)
            {
                cout << B[i][j] << " ";
            }
            cout << endl;
        }
    }
    void fastTranspose()
    {
        int rowTerms[n], startingPosition[n];

        for (int i = 0; i < n; i++)
        {
            rowTerms[i] = 0;
            startingPosition[i] = 0;
        }

        for (int i = 1; i <= mat1[0][2]; i++)
        {
            int col = mat1[i][1];
            rowTerms[col]++;
        }

        startingPosition[0] = 0;
        for (int i = 1; i < n; i++)
        {
            startingPosition[i] = startingPosition[i - 1] + rowTerms[i - 1];
        }

        T[0][0] = mat1[0][1];
        T[0][1] = mat1[0][0];
        T[0][2] = mat1[0][2];

        int specialColumnPosition = 1;

        for (int i = 1; i <= mat1[0][2]; i++)
        {
            int col = mat1[i][1];
            int position = startingPosition[col] + specialColumnPosition;
            T[position][0] = mat1[i][1];
            T[position][1] = mat1[i][0];
            T[position][2] = mat1[i][2];
            startingPosition[col]++;
        }

        T[0][3] = specialColumnPosition;

        cout << "Fast Transpose of the matrix is:\n";
        for (int i = 0; i <= T[0][2]; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                cout << T[i][j] << " ";
            }
            cout << endl;
        }
    }
};
int main()
{
    sparsematrix s1, s2;
    int op, r;
    do
    {

        cout << "1.Enter 1st Sparse Matrix\n2.Enter 2nd Spasre matrix\n3.Addition of sparse Matrix\n4.Simple transpose of 1st Matrix\n5.Simple Transpose of 2nd Matrix\n6.Fast transpose\n7.Exit\n";
        cout << "Enter your choice:";
        cin >> op;
        switch (op)
        {
        case 1:
            s1.getdata();
            s1.putdata();
            break;
        case 2:
            s2.getdata();
            s2.putdata();
            break;
        case 3:
            s1.add(s2);
            break;
        case 4:
            cout << "Simple Transpose of First Matrix\n";
            s1.simpletranspose();
            break;
        case 5:
            cout << "Simple Transpose of Second Matrix\n";
            s2.simpletranspose();
            break;
        case 6:
            cout << "Fast Transpose of First Matrix\n";
            s1.fastTranspose();
            break;
        case 7:
            exit(0);
        default:
            cout << "Enter correct choice\n";
        }
        cout << "For Continue Press 1.Yes 2.No";
        cin >> r;
    } while (r == 1);
    return 0;
}

/*OUTPUT
unix@unix-HP-280-G4-MT-Business-PC:~$ cd SE_B_50
unix@unix-HP-280-G4-MT-Business-PC:~/SE_B_50$ g++ assignment4.cpp
unix@unix-HP-280-G4-MT-Business-PC:~/SE_B_50$ ./a.out
1.Enter 1st Sparse Matrix
2.Enter 2nd Spasre matrix
3.Addition of sparse Matrix
4.Simple transpose of 1st Matrix
5.Simple Transpose of 2nd Matrix
6.Fast transpose
7.Exit
Enter your choice:1
Enter Rows and Column: 3
4
Enter the number of non Zero Element: 6
Enter the Matrix in Triplet form
1 2 3
2 1 3
3 1 5
3 2 2
4 1 3
4 2 3
Triplet Matrix
3 4 6
1 2 3
2 1 3
3 1 5
3 2 2
4 1 3
4 2 3
For Continue Press 1.Yes 2.No1
1.Enter 1st Sparse Matrix
2.Enter 2nd Spasre matrix
3.Addition of sparse Matrix
4.Simple transpose of 1st Matrix
5.Simple Transpose of 2nd Matrix
6.Fast transpose
7.Exit
Enter your choice:2
Enter Rows and Column: 3 4
Enter the number of non Zero Element: 5
Enter the Matrix in Triplet form
1 3 2
1 1 5
1 2 5
2 2 6
4 3 7
Triplet Matrix
3 4 5
1 3 2
1 1 5
1 2 5
2 2 6
4 3 7
For Continue Press 1.Yes 2.No1
1.Enter 1st Sparse Matrix
2.Enter 2nd Spasre matrix
3.Addition of sparse Matrix
4.Simple transpose of 1st Matrix
5.Simple Transpose of 2nd Matrix
6.Fast transpose
7.Exit
Enter your choice:3
Sum of two sparse matrices are :
3 4 11
1 2 3
1 3 2
1 1 5
1 2 5
2 1 3
2 2 6
3 1 5
3 2 2
4 1 3
4 2 3
4 3 7
For Continue Press 1.Yes 2.No1
1.Enter 1st Sparse Matrix
2.Enter 2nd Spasre matrix
3.Addition of sparse Matrix
4.Simple transpose of 1st Matrix
5.Simple Transpose of 2nd Matrix
6.Fast transpose
7.Exit
Enter your choice:4
Simple Transpose of First Matrix
Transpose of matrix is  :
4 3 6
1 2 3
1 3 5
1 4 3
2 1 3
2 3 2
2 4 3
For Continue Press 1.Yes 2.No1
1.Enter 1st Sparse Matrix
2.Enter 2nd Spasre matrix
3.Addition of sparse Matrix
4.Simple transpose of 1st Matrix
5.Simple Transpose of 2nd Matrix
6.Fast transpose
7.Exit
Enter your choice:5
Simple Transpose of Second Matrix
Transpose of matrix is  :
4 3 5
1 1 5
2 1 5
2 2 6
3 1 2
3 4 7
For Continue Press 1.Yes 2.No1
1.Enter 1st Sparse Matrix
2.Enter 2nd Spasre matrix
3.Addition of sparse Matrix
4.Simple transpose of 1st Matrix
5.Simple Transpose of 2nd Matrix
6.Fast transpose
7.Exit
Enter your choice:6
Fast Transpose of First Matrix
Fast Transpose of the matrix is:
4 3 6
1 2 3
1 3 5
1 4 3
2 1 3
2 3 2
2 4 3
For Continue Press 1.Yes 2.No1
1.Enter 1st Sparse Matrix
2.Enter 2nd Spasre matrix
3.Addition of sparse Matrix
4.Simple transpose of 1st Matrix
5.Simple Transpose of 2nd Matrix
6.Fast transpose
7.Exit
Enter your choice:7
unix@unix-HP-280-G4-MT-Business-PC:~/SE_B_50$
*/
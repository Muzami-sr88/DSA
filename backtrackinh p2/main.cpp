#include <iostream>
#include <string>
#include <vector>
using namespace std;

void printboard( vector<vector<char>> board)
{
    int n=board.size();

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"----------\n";
}

//bool issafe(vector<vector<char>>int row,int col)
//{

//}

bool issafe(vector<vector<char>> board,int row,int column)
{
    int n=board.size();

//horizontal

    for(int j=0; j<n; j++)
    {
        if(board[row][j]=='Q')
        {

            return false;
        }

    }

    //vertical

    for(int i=0; i<row; i++)
    {
        if(board[i][column]=='Q')
        {
            return false;

        }
    }
    //DIAGONOL LEFT

    for(int i=row,j=column; i>=0&&j>=0; i--,j--)
    {
        if(board[i][j]=='Q')
        {
            return false;
        }

    }

    //diagonal right

    for(int i=row,j=column; i>=0&&j<n; i--,j++)
    {
        if(board[i][j]=='Q')
        {
            return false;

        }

    }
    return true;

}

int  nqueens(vector<vector<char>> board,int row)
{
    int n=board.size();

    if(row==n)
    {
        printboard(board);
        return 1;
    }

    int count=0;
    for(int j=0; j<n; j++)
    {
        if(issafe(board,row,j))
        {
            board[row][j]='Q';
            count+=nqueens(board,row+1);
            board[row][j]='.';
        }

    }

    return count;
}






//bishop's



bool issafee(vector<vector<char>> board,int row,int column)
{
    int n=board.size();

    for(int j=0; j<n; j++)
    {
        if(board[row][j]=='r')
        {

            return false;
        }

    }

    //vertical

    for(int i=0; i<row; i++)
    {
        if(board[i][column]=='r')
        {
            return false;

        }
    }



    return true;

}

void bishops(vector<vector<char>> &b,int row)
{

    int n=b.size();

    if(row==n)
    {
        printboard(b);

    }

    for(int j=0; j<n; j++)
    {
        if(issafee(b,row,j))
        {
            b[row][j]='r';
            bishops(b,row+1);
            b[row][j]='.';
        }

    }


}

bool iss(vector<vector<char>> b,int r,int c)
{
    int n=b.size();
    for(int j=0; j<n-r; j++)
    {
        if(b[r][r+j]=='r')
        {
            return false;
        }
        if(b[j+c][c]=='r')
        {
            return false;
        }
    }
    return true;
}


int main()
{
    vector<vector<char>> board;

    int n=4;
    for(int i=0; i<n; i++)
    {
        vector<char> newrow;

        for(int j=0; j<n; j++)
        {
            newrow.push_back('.');
        }
        board.push_back(newrow);
    }
    // printboard(board);

    //int count=nqueens(board,0);
    // cout<<count;
    //  bishops(board,0);
    rock(board);
    return 0;
}

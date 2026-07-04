#include <iostream>
#include <string>
#include <vector>
using namespace std;

void printsudoku(int suduko[][9])
{

    for(int i=0; i<9; i++)
    {
        for(int j=0; j<9; j++)
        {
            cout<<suduko[i][j]<<" ";
        }
        cout<<endl;
    }

}


bool issafe(int suduko[][9],int row,int col,int digit)
{
    //vertical
    for(int i=0; i<=8; i++)
    {
        if(suduko[i][col]==digit)
        {
            return false;

        }
    }

    //horizontal

    for(int i=0; i<=8; i++)
    {
        if(suduko[row][i]==digit)
        {
            return false;
        }

    }

    //3*3
    int startrow=(row/3)*3;
    int startcol=(col/3)*3;

    for(int i=startrow; i<=startrow+2; i++)
    {
        for(int j=startcol; j<=startcol+2; j++)
        {
            if(suduko[i][j]==digit)
            {
                return false;
            }
        }
    }
    return true;
}

bool suduko_game(int suduko[][9],int row,int col)
{
    if(row==9)
    {
        printsudoku(suduko);
        return true;
    }

    int nextrow=row;
    int nextcol=col+1;
    if(col+1==9)
    {
        nextrow=row+1;
        nextcol=0;

    }
    if(suduko[row][col]!=0)
    {
        return suduko_game(suduko,nextrow,nextcol);
    }

    for(int digit=1; digit<=9; digit++)
    {
        if(issafe(suduko,row,col,digit))
        {
            suduko[row][col]=digit;
            if(suduko_game(suduko,nextrow,nextcol))
            {
                return true;
            };
            suduko[row][col]=0;
        }
    }
    return false;
}





int main()
{
    int sudoku[9][9]=
    {
        {0,0,8,0,0,0,0,0,0},
        {4,9,0,1,5,7,0,0,2},
        {0,0,3,0,0,4,1,9,0},
        {1,8,5,0,6,0,0,2,0},
        {0,0,0,0,2,0,0,6,0},
        {9,6,0,4,0,5,3,0,0},
        {0,3,0,0,7,2,0,0,4},
        {0,4,9,0,3,0,0,5,7},
        {8,2,7,0,0,9,0,1,3},
    };

    suduko_game(sudoku,0,0);


    /*
        int num=15;
        vector<string> ans;
        for(int i=1; i<=num; i++)
        {
            if(i%3==0 && i%5==0)
            {
                ans.push_back("fizzbuzz");
            }
            else if(i%3==0)
            {
                ans.push_back("fizz");
            }
            else if(i%5==0)
            {
                ans.push_back("buzz");
            }
            else
            {
                ans.push_back("no");
            }
        }

        for(string ch:ans)
        {
            cout<<ch<<" ";
        }
    */



    return 0;
}

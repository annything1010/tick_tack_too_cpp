#include<iostream>
using namespace std;

int currentPlayer = 1;    // stores whose turn it is
char currentMarker;       // stores current marker (X or O)

// Tic-Tac-Toe board
char board[3][3] = {{'1','2','3'},
                    {'4','5','6'},
                    {'7','8','9'}};

void drawBoard()   // prints the board
{
    cout<<"  "<<board[0][0]<<" | "<<board[0][1]<<" | "<<board[0][2]<<" \n ";
    cout<<"---|---|---\n";
    cout<<"  "<<board[1][0]<<" | "<<board[1][1]<<" | "<<board[1][2]<<" \n ";
    cout<<"---|---|---\n";
    cout<<"  "<<board[2][0]<<" | "<<board[2][1]<<" | "<<board[2][2]<<" \n ";
}

// places marker on board
bool placeMarker(int slot)
{
    int row = (slot-1)/3;
    int col = (slot-1)%3;

    if(board[row][col]!='X' && board[row][col]!='O')
    {
        board[row][col]=currentMarker;
        return true;
    }
    else{return false;}
}

// checks if any player won
int winner()
{
    //rows
    for(int i=0;i<3;i++)
    {
        if (board[i][0] == board[i][1] && board[i][1]== board[i][2])
        return currentPlayer;
    }
    //column
    for(int i=0;i<3;i++)
    {
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
        return currentPlayer;
    }
    //diagonals
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2])
    {
        return currentPlayer;
    }
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0])
    {
        return currentPlayer;
    }
    return 0;
}

// switches player and marker
void swapPlayerAndMarker()
{
    if(currentMarker=='X'){
        currentMarker='O';
    }else{
        currentMarker='X';
    }
    if(currentPlayer==1){
        currentPlayer=2;
    }else{
        currentPlayer=1;
    }
}

// main game logic
void game()
{
    cout<<" Player1 choose your marker (X or O):";
    char markerP1;
    cin>>markerP1;

    currentMarker=markerP1;
    drawBoard();

    int playerwon;

    for(int i=0;i<9;i++)
    {
        cout<<"player"<<currentPlayer<<" enter your slot: ";
        int slot;
        cin>>slot;

        if(slot<1 || slot>9){
            cout<<"Invalid slot! Try again.\n";
            i--;
            continue;
        }
        if(!placeMarker(slot)){
            cout<<"slot occupied! try again \n";
            i--;
            continue;
        }
        drawBoard();
        playerwon=winner();

        if(playerwon==1){
            cout<<"Player1 wins!\n";
            break;
        }
        if(playerwon==2){
            cout<<"Player2 wins!\n";
            break;
        }
        swapPlayerAndMarker();
        if(playerwon==0){
            cout<<"its a tie!\n";
        }
    }
}

int main()
{
    game();    // start game
    return 0;
}
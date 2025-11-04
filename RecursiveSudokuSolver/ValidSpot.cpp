#include "ValidSpot.h"

bool ValidSpot::isValid(int num,  int board[9][9], int row, int column){
    for (int rowNum = 0; rowNum < 9; rowNum++) {
        if (board[rowNum][column] == num){
            return false;
        }
    }

    for (int col_num = 0; col_num < 9; col_num++){
        if (board[row][col_num] == num)
        {
            return false;
        }
        
    }

    int row_box = row % 3;
    int col_box = column % 3;

    int row_start = row - row_box;
    int col_start = column - col_box;

    int row_end = row_start + 3;
    int col_end = col_start + 3;

    for (int row = row_start; row < row_end; row++){
        for(int col = col_start; col < col_end; col++){
            if (board[row][col] == num){
                return false;
            }
        }
    }

    return true;
}
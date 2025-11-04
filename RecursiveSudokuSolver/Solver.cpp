#include <iostream>
#include <fstream>
#include "Solver.h"
#include "ValidSpot.h"

using namespace std;

bool isDone(int puzzle[9][9]) {
	for (int rowCheck = 0; rowCheck < 9; rowCheck++) {
		for (int colCheck = 0; colCheck < 9; colCheck++) {
			if (puzzle[rowCheck][colCheck] == 0) {
				return false;
			}
		}
	}
	return true;
}

bool isValid(int num, int puzzle[9][9], int row, int column){
	ValidSpot check;
	return check.isValid(num, puzzle, row, column);
}

void printPuzzle(int puzzle[9][9]){
	for (int row = 0; row < 9; row++){
		if (row % 3 == 0 && row != 0){
			for (int i = 0; i < 11; i++) {
					cout << "-";
				}
				cout << "" << endl;
			}
		for (int col = 0; col < 9; col++){
			if (col % 3 == 0 && col != 0){
				cout << "|";
			}
			cout << puzzle[row][col];
		}
		cout << "" << endl;
	}
	cout << "" << endl;
	cout << "" << endl;
}

void _Solve(int puzzle[9][9], bool start, int row, int col, int numAdded = 0) {
	if (!start) {
		puzzle[row][col] = numAdded;
		col++;
	}

	if (isDone(puzzle)) {
		printPuzzle(puzzle);
		return;
	}
	
	for (int row_num = row; row_num < 9; row_num++){
		for (int col_num = col; col_num < 9; col_num++){
			if (puzzle[row_num][col_num] == 0){
				for (int num_check = 1; num_check < 10; num_check++){
					if (row_num == 8) {
						cout << "";
					}
					if (isValid(num_check, puzzle, row_num, col_num)){
						_Solve(puzzle, false, row_num, col_num, num_check);
						if (isDone(puzzle)) {
							return;
						}
						puzzle[row_num][col_num] = 0;
					}
				}
				if (puzzle[row_num][col_num] == 0) {
					return;
				}
			}
		}
		col = 0;
	}
};

void Solver::solve(int puzzle[9][9]) {
	_Solve(puzzle, true, 0, 0);
};
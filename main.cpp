#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

void print_matrix(const std::vector<std::vector<int>>& matrix) {
    for (const auto& row : matrix) {
        for (int val : row) {
            std::cout << val << " ";
        }
        std::cout << "\n";
    }

    std::cout << "\n";
}

std::vector<std::vector<std::vector<int>>> read_matrices() {
    std::string fileName;
    cout << "Enter file name: " << endl;
    cin >> fileName;

    std::ifstream file(fileName);
    int size;
    file >> size;

    std::vector<std::vector<int>> matrix1(size, std::vector<int>(0));
    std::vector<std::vector<int>> matrix2(size, std::vector<int>(0));

    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            int element;
            file >> element;

            matrix1[i].push_back(element);
        }
    }

    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            int element;
            file >> element;

            matrix2[i].push_back(element);
        }
    }

    cout << "Loaded Matrices:\n";
    print_matrix(matrix1);
    print_matrix(matrix2);

    std::vector<std::vector<std::vector<int>>> combined;
    combined.push_back(matrix1);
    combined.push_back(matrix2);

    return combined;
}

void add_matrices(std::vector<std::vector<int>> matrix1, std::vector<std::vector<int>> matrix2) {
    int size = matrix1.size();
    std::vector<std::vector<int>> result(size, std::vector<int>(0));

    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            result[i].push_back(matrix1[i][j] + matrix2[i][j]);
        }
    }

    cout << "Matrix Addition Result:\n";
    print_matrix(result);
}

void multiply_matrices(std::vector<std::vector<int>> matrix1, std::vector<std::vector<int>> matrix2) {
    int size = matrix1.size();
    std::vector<std::vector<int>> result(size, std::vector<int>(0));

    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            int sum = 0;
            for (int k = 0; k < size; ++k) {
                sum += matrix1[i][k] * matrix2[k][j];
            }
            result[i].push_back(sum);
        }
    }

    cout << "Matrix Multiplication Result:\n";
    print_matrix(result);
}

void main_diagonal_sum(std::vector<std::vector<int>> matrix) {
    int size = matrix.size();
    int result = 0;

    for (int i = 0; i < size; ++i) {
        result += matrix[i][i];
    }

    cout << "Main Diagonal Sum:\n";
    cout << result << endl;
}

void secondary_diagonal_sum(std::vector<std::vector<int>> matrix) {
    int size = matrix.size();
    int result = 0;

    for (int i = size; i > 0; --i) {
        result += matrix[i - 1][size - i];
    }

    cout << "Secondary Diagonal Sum:\n";
    cout << result << endl;
}

void swap_rows(std::vector<std::vector<int>>& matrix, int row1, int row2) {
    int size = matrix.size();
    if ((0 <= row1) == 1 && (row1 < size) == 1 && (0 <= row2) == 1 && (row2 < size) == 1) {
        std::vector<int> temp = matrix[row1];
        matrix[row1] = matrix[row2];
        matrix[row2] = temp;

        cout << "Swapped Rows:\n";
        print_matrix(matrix);
    } else {
        cout << "Invalid row indices.\n";
    }
}

void swap_columns(std::vector<std::vector<int>>& matrix, int col1, int col2) {
    int size = matrix.size();
    if ((0 <= col1) == 1 && (col1 < size) == 1 && (0 <= col2) == 1 && (col2 < size) == 1) {
        for (int i = 0; i < size; ++i) {
            std::swap(matrix[i][col1], matrix[i][col2]);
        }

        cout << "Swapped Columns:\n";
        print_matrix(matrix);
    } else {
        cout << "Invalid column indices.\n";
    }
}

void update_matrix(std::vector<std::vector<int>>& matrix, int row, int col, int value) {
    int size = matrix.size();
    if ((0 <= row) == 1 && (row < size) == 1 && (0 <= col) == 1 && (col < size) == 1) {
        matrix[row][col] = value;
    }

    cout << "Updated Matrix:\n";
    print_matrix(matrix);
}

// There is no main method because the description doesn't ask for one.
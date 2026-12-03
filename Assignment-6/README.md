The assignment 6 is about the bug fix,
example 1:
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
}
int main() {
    const int SIZE = 4;
    int nums[SIZE] = {3, 6, 9, 12};
    printArray(nums[], SIZE);
}

base on this code bug it would be the 
(printArray(nums[], SIZE);) because it should be use int arr[], so that is error using code, cant receive back the 3rd line of the code.

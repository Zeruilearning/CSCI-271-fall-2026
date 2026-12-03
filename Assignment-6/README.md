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

example 2:
void showScores(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = arr[i] + 5;
        cout << arr[i] << " ";
    }
}
have to fix the const, ebcause we have to declar the arry is such a i. And become: arr[i] = arr[i] + 5;

example 3:
for (int pass = 0; pass < SIZE - 1; pass++) {
    for (int i = 0; i < SIZE - 1 - pass; i++) {
        if (arr[i] < arr[i + 1]) {
            int temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
        }
    }
}
there is a bug at if (arr[I] < arr[i + 1]), whichs 28 lines
you have to smaller arry [1], for the index 1

example 4:
int linearSearch(const int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        } else {
            return -1;
        }
    }
    return -1;
}
The buy is the else return -1, it should be remove it, because out of the loop, and the function checks every element before reporting that the target was not found.

example 5:int binarySearch(const int arr[], int size, int target) {
    int low = 0, high = size - 1;
    while (low < high) {
        int mid = (low + high) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}
bug: while (low < high), we have to understand, this is a binary search, classic low high mid, can count out the average, but before that you have to make a standard number that = at the end, in finally we could stop at the final number.



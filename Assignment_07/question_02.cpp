
#include <iostream>
using namespace std;

int main() {
    int a[] = {64, 25, 12, 22, 11, 90, 5};
    int n = 7;

    int left = 0, right = n-1;

    while(left < right) {
        int minIndex = left;
        int maxIndex = left;

        for(int i = left; i <= right; i++) {
            if(a[i] < a[minIndex])
                minIndex = i;

            if(a[i] > a[maxIndex])
                maxIndex = i;
        }

        swap(a[left], a[minIndex]);

        // Correct maxIndex if maximum was at left
        if(maxIndex == left)
            maxIndex = minIndex;

        swap(a[right], a[maxIndex]);

        left++;
        right--;
    }

    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}

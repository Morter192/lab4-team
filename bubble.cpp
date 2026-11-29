void bubbleSort(int a[], int n) {
    for (int end = n - 1; end > 0; --end) {
        for (int j = 0; j < end; ++j) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

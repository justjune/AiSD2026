#include "L4410_159.h"
#include <vector>

using namespace std;

namespace {

void merge(item_type s[], int low, int middle, int high) {
    vector<item_type> buffer;
    int i = low;
    int j = middle + 1;

    buffer.reserve(high - low + 1);

    while (i <= middle && j <= high) {
        if (s[i] <= s[j]) {
            buffer.push_back(s[i++]);
        } else {
            buffer.push_back(s[j++]);
        }
    }

    while (i <= middle) {
        buffer.push_back(s[i++]);
    }

    while (j <= high) {
        buffer.push_back(s[j++]);
    }

    for (int k = low; k <= high; k++) {
        s[k] = buffer[k - low];
    }
}

}

void merge_sort(item_type s[], int low, int high) {
    int middle;

    if (low < high) {
        middle = (low + high) / 2;
        merge_sort(s, low, middle);
        merge_sort(s, middle + 1, high);

        merge(s, low, middle, high);
    }
}
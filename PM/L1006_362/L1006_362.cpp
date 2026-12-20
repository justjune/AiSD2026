#include "L1006_362.hpp"

int match(char a, char b) {
    if (a == b) {
        return 0;
    }

    return 1;
}

int indel(char c) {
    (void)c;
    return 1;
}

int string_compare_r(char *s, char *t, int i, int j) {
    int k;
    int opt[3];
    int lowest_cost;

    if (i == 0) {
        return(j * indel(' '));
    }

    if (j == 0) {
        return(i * indel(' '));
    }

    opt[MATCH] = string_compare_r(s, t, i-1, j-1) + match(s[i], t[j]);
    opt[INSERT] = string_compare_r(s, t, i, j-1) + indel(t[j]);
    opt[DELETE] = string_compare_r(s, t, i-1, j) + indel(s[i]);

    lowest_cost = opt[MATCH];
    for (k = INSERT; k <= DELETE; k++) {
        if (opt[k] < lowest_cost) {
            lowest_cost = opt[k];
        }
    }

    return(lowest_cost);
}

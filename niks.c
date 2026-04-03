#include <stdio.h>

int main() {
    int n1, n2, n3, n4;
  kk  int as[1000] = {0}, ad[1000] = {0}, nas[1000] = {0}, nad[1000] = {0};
    int a, b, c, d;

    printf("total number of single bed ac rooms-");
    scanf("%d", &n1);
    for (int i = 0; i < n1; i++) {
        printf("enter the room number-");
        scanf("%d", &a);
        as[i] = a;
    }

    printf("total number of double-bed ac rooms-");
    scanf("%d", &n2);
    for (int j = 0; j < n2; j++) {
        printf("enter the room number-");
        scanf("%d", &b);
        ad[j] = b;
    }

    printf("total number of single-bed non-ac rooms-");
    scanf("%d", &n3);
    for (int k = 0; k < n3; k++) {
        printf("enter the room number-");
        scanf("%d", &c);
        nas[k] = c;
    }

    printf("total number of double non-ac rooms-");
    scanf("%d", &n4);
    for (int l = 0; l < n4; l++) {
        printf("enter the room number-");
        scanf("%d", &d);
        nad[l] = d;
    }

    int ch;
    printf("enter 1 for single bed ac rooms\n");
    printf("enter 2 for double bed ac rooms\n");
    printf("enter 3 for single bed non-ac rooms\n");
    printf("enter 4 for double bed non-ac rooms\n");
    printf("enter your choice: ");
    scanf("%d", &ch);

    switch (ch) {
        case 1:
            for (int m1 = 0; m1 < n1; m1++) {
                if (as[m1] != 0) {
                    printf("allotted room-%d\n", as[m1]);
                    as[m1] = 0;
                    break; // Assuming you want to allot only one room
                }
            }
            break;
        case 2:
            for (int m2 = 0; m2 < n2; m2++) {
                if (ad[m2] != 0) {
                    printf("allotted room-%d\n", ad[m2]);
                    ad[m2] = 0;
                    break; // Assuming you want to allot only one room
                }
            }
            break;
        case 3:
            for (int m3 = 0; m3 < n3; m3++) {
                if (nas[m3] != 0) {
                    printf("allotted room-%d\n", nas[m3]);
                    nas[m3] = 0;
                    break; // Assuming you want to allot only one room
                }
            }
            break;
        case 4:
            for (int m4 = 0; m4 < n4; m4++) {
                if (nad[m4] != 0) {
                    printf("allotted room-%d\n", nad[m4]);
                    nad[m4] = 0;
                    break; // Assuming you want to allot only one room
                }
            }
            break;
        default:
            printf("invalid choice\n");
    }

    return 0;
}

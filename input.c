int as[5000];
int nas[5000];
int ad[5000];
int nad[5000];
void input() {
    int n1, n2, n3, n4;
    int as2[5000], ad2[5000], nas2[5000], nad2[5000];
    int a, b, c, d;

    printf("total number of single bed ac rooms-");
    scanf("%d", &n1);
    for (int i = 0; i < n1; i++) {
        printf("enter the room number: ");
        scanf("%d", &a);
        as2[i] = a;
    }

    printf("total number of double-bed ac rooms-");
    scanf("%d", &n2);
    for (int j = 0; j < n2; j++) {
        printf("enter the room number: ");
        scanf("%d", &b);
        ad2[j] = b;
    }

    printf("total number of single-bed non-ac rooms-");
    scanf("%d", &n3);
    for (int k = 0; k < n3; k++) {
        printf("enter the room number: ");
        scanf("%d", &c);
        nas2[k] = c;
    }

    printf("total number of double non-ac rooms-");
    scanf("%d", &n4);
    for (int l = 0; l < n4; l++) {
        printf("enter the room number: ");
        scanf("%d", &d);
        nad2[l] = d;
    }
    as[5000]= as2[5000];
    nas[5000]=nas2[5000];
    ad[5000]=ad2[5000];
    nad[5000]=nad2[5000];
}
void allotement()
{
     int ch;
    printf("enter 1 for single bed ac rooms-\n");
    printf("enter 2 for double bed ac rooms-\n");
    printf("enter 3 for single bed non-ac rooms-\n");
    printf("enter 4 for double bed non-ac rooms-\n");
    printf("enter your choice: ");
    scanf("%d", &ch);

    switch (ch) {
        case 1:
            for (int m1 = 0; m1 < sizeof(as) ; m1++)
                {
                if (as[m1]>0) {
                    printf("allotted room: %d\n", as[m1]);
                    as[m1] = 0;
                }
            }
            break;
        case 2:
            for (int m2 = 0; m2 < sizeof(ad) ; m2++) {
                if (ad[m2] != 0) {
                    printf("allotted room: %d\n", ad[m2]);
                    ad[m2] = 0;
                }
            }
            break;
        case 3:
            for (int m3 = 0; m3 < sizeof(nas); m3++) {
                if (nas[m3] != 0) {
                    printf("allotted room: %d\n", nas[m3]);
                    nas[m3] = 0;
                }
            }
            break;
        case 4:
            for (int m4 = 0; m4 < sizeof(nad) ; m4++) {
                if (nad[m4] != 0) {
                    printf("allotted room: %d\n", nad[m4]);
                    nad[m4] = 0;
                }
            }
            break;
        default:
            printf("invalid choice\n");
    }
}
   int main()
{
    input();
    allotement();

    return 0;
}
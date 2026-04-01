#include<iostream>
using namespace std;

#include<iostream>
using namespace std;

struct Rect {
    double x, y, w, h;
};

double overlap(Rect *R1, Rect *R2) {
    double L1 = R1->x;
    double R1_right = R1->x + R1->w;
    double T1 = R1->y;
    double B1 = R1->y - R1->h;
    double L2 = R2->x;
    double R2_right = R2->x + R2->w;
    double T2 = R2->y;
    double B2 = R2->y - R2->h;

    double overlap_L, overlap_R, overlap_T, overlap_B;

    if (L1>L2) overlap_L = L1; else overlap_L = L2;
    if (R1_right < R2_right) overlap_R = R1_right; else overlap_R = R2_right;
    if (T1<T2) overlap_T = T1; else overlap_T = T2;
    if (B1> B2) overlap_B = B1; else overlap_B = B2;

    double width = overlap_R - overlap_L;
    double height = overlap_T - overlap_B;

    if (width <= 0 || height <=0) {
        return 0;
    }
    return width * height;
}
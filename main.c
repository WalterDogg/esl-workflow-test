#include <stdio.h>
#include "vector.h"

int main() {
    Vector3D v1 = {1.0, 2.0, 3.0};
    Vector3D v2 = {4.0, 5.0, 6.0};

    Vector3D sum = vector_sum(v1, v2);
    Vector3D diff = vector_sub(v1, v2);
    double dot = vector_dot(v1, v2);
    Vector3D cross = vector_cross(v1, v2);

    printf("Sum: (%.2f, %.2f, %.2f)\n", sum.x, sum.y, sum.z);
    printf("Sub: (%.2f, %.2f, %.2f)\n", diff.x, diff.y, diff.z);
    printf("Dot: %.2f\n", dot);
    printf("Cross: (%.2f, %.2f, %.2f)\n", cross.x, cross.y, cross.z);

    return 0;
}

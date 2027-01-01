#include <assert.h>
#include "../3dgeom.h"

static void check(VECTOR result, VECTOR expected)
{
    assert(get_length(init_vector_points(result, expected)) < 1e-5);
}

int main(void)
{
    float quarter = acos(0.0);
    VECTOR origin = {0, 0, 0};
    LINE z = init_line(K, origin);
    LINE shifted = init_line(vsmul(K, 2), I);
    VECTOR p = {2, 0, 3};
    VECTOR q = {1, -1, 3};

    check(rotate_vector(K, z, quarter), K);
    check(rotate_vector(I, z, quarter), vsmul(J, -1));
    check(rotate_vector(vsum(I, K), z, quarter), init_vector_points(J, K));
    check(rotate_vector(p, shifted, quarter), q);
    check(rotate_vector(q, shifted, -quarter), p);
    check(rotate_vector(p, init_line(p, origin), 0.7), p);
    return 0;
}

#include <gtest/gtest.h>

#include "matriz.h"

// ------------------------------------------------------------------------------------------------

TEST(matriz_test, deve_ser_capaz_de_calcular_inversa)
{
    const float tol = 0.01f;

    ufc::matriz A(3u, 3u, { { 2,  1, 3 },
                            { 0, -1, 1 },
                            { 1,  0, 3 } });
    ufc::matriz inversaEsperadaA(3u, 3u, { {  3/2,  3/2, -2 },
                                           { -1/2, -3/2,  1 },
                                           { -1/2, -1/2,  1 } });

    EXPECT_TRUE(A.inversa().igual(inversaEsperadaA, tol));
}

// ------------------------------------------------------------------------------------------------

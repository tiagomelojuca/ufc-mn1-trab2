#include <gtest/gtest.h>

#include "sistema.h"

// ------------------------------------------------------------------------------------------------

TEST(sistema_test, deve_ser_capaz_de_resolver_sistema)
{
    const float tol = 0.01f;
    {
        ufc::matriz A(3u, 3u, { { 3, 2,  4 },
                                { 1, 1,  2 },
                                { 4, 3, -2 } });
        ufc::matriz b(3u, 1u, { { 1 },
                                { 2 },
                                { 3 } });
        ufc::matriz xEsperado(3u, 1u, { { -3 },
                                        {  5 },
                                        {  0 } });
        
        ufc::sistema s(A, b);
        EXPECT_TRUE(s.resolve(ufc::sistema::metodo::gauss_jacobi).igual(xEsperado, tol));
        EXPECT_TRUE(s.resolve(ufc::sistema::metodo::gauss_seidel).igual(xEsperado, tol));
    }
    {
        ufc::matriz A(3u, 3u, { {  1, -3,  2 },
                                { -2,  8, -1 },
                                {  4, -6,  5 } });
        ufc::matriz b(3u, 1u, { {  11 },
                                { -15 },
                                {  29 } });
        ufc::matriz xEsperado(3u, 1u, { {  2 },
                                        { -1 },
                                        {  3 } });
        
        ufc::sistema s(A, b);
        EXPECT_TRUE(s.resolve(ufc::sistema::metodo::gauss_jacobi).igual(xEsperado, tol));
        EXPECT_TRUE(s.resolve(ufc::sistema::metodo::gauss_seidel).igual(xEsperado, tol));
    }
    {
        ufc::matriz A(3u, 3u, { { 3, -4,  1 },
                                { 1,  2,  2 },
                                { 4,  0, -3 } });
        ufc::matriz b(3u, 1u, { {  9 },
                                {  3 },
                                { -2 } });
        ufc::matriz xEsperado(3u, 1u, { {  1 },
                                        { -1 },
                                        {  2 } });
        
        ufc::sistema s(A, b);
        EXPECT_TRUE(s.resolve(ufc::sistema::metodo::gauss_jacobi).igual(xEsperado, tol));
        EXPECT_TRUE(s.resolve(ufc::sistema::metodo::gauss_seidel).igual(xEsperado, tol));
    }
    {
        ufc::matriz A(3u, 3u, { { 5, 3, 1 },
                                { 5, 6, 1 },
                                { 1, 6, 7 } });
        ufc::matriz b(3u, 1u, { { 1 },
                                { 2 },
                                { 3 } });
        ufc::matriz xEsperado(3u, 1u, { { -1/34 },
                                        {   1/3 },
                                        {  5/34 } });
        
        ufc::sistema s(A, b);
        EXPECT_TRUE(s.resolve(ufc::sistema::metodo::gauss_jacobi).igual(xEsperado, tol));
        EXPECT_TRUE(s.resolve(ufc::sistema::metodo::gauss_seidel).igual(xEsperado, tol));
    }
}

// ------------------------------------------------------------------------------------------------

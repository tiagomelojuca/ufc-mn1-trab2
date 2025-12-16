#ifndef SISTEMA_H_
#define SISTEMA_H_

#include "matriz.h"

// ------------------------------------------------------------------------------------------------

namespace ufc
{
    class sistema
    {
    public:
        enum class metodo { gauss_jacobi, gauss_seidel };

        sistema() = delete;
        sistema(const sistema&) = delete;
        sistema(sistema&&) = delete;

        sistema(const matriz& A, const matriz& b)
            : _A(0, 0), _b(0, 0)
        {
            // ToDo
        }

        matriz resolve(metodo m) const
        {
            return m == metodo::gauss_jacobi ? gauss_jacobi() : gauss_seidel();
        }

    private:
        matriz gauss_jacobi() const
        {
            return matriz(0u, 0u);
        }

        matriz gauss_seidel() const
        {
            return matriz(0u, 0u);
        }

        matriz _A;
        matriz _b;
    };
}

// ------------------------------------------------------------------------------------------------

#endif // SISTEMA_H_

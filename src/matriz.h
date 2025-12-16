#ifndef MATRIZ_H_
#define MATRIZ_H_

#include <cstdint>
#include <vector>

// ------------------------------------------------------------------------------------------------

namespace ufc
{
    class matriz
    {
    public:
        matriz() = delete;

        matriz(const matriz&)
        {
            // ToDo
        }

        matriz(matriz&&)
        {
            // ToDo
        }

        matriz(uint8_t linhas, uint8_t colunas)
        {
            // ToDo
        }

        matriz(uint8_t linhas, uint8_t colunas, const std::vector<std::vector<float>>& elementos)
        {
            // ToDo
        }

        bool operator==(const matriz& outra) const
        {
            return igual(outra, 0.0f);
        }

        matriz inversa() const
        {
            // ToDo
            return matriz(0, 0);
        }

        bool igual(const matriz& outra, float tol) const
        {
            return false;
        }

    private:
        uint8_t _linhas  = 0u;
        uint8_t _colunas = 0u;
    };
}

// ------------------------------------------------------------------------------------------------

#endif // MATRIZ_H_

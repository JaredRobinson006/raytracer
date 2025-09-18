#pragma once


#include <concepts>
#include <cmath>

namespace raytracer {
    void hello();


    template <typename T>
    requires std::integral<T> || std::floating_point<T>
    class Vector3 {
    private:
        T x, y, z;
    public:
        Vector3(T x, T y, T z) : x(x), y(y), z(z) {}
        T getX() const { return x; }
        T getY() const { return y; }
        T getZ() const { return z; }
        static double distance(const Vector3 vector1, const Vector3 vector2) {
            return sqrt(
                pow(vector1.getX() - vector2.getX(), 2)
                + pow(vector1.getY() - vector2.getY(), 2)
                + pow(vector1.getZ() - vector2.getZ(), 2));
        }

    };

    class

}
// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Nurbs_cb7b90::CurveDerivs, Point, CurveDerivs, FindSpan, DersBasisFuns: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Nurbs_cb7b90::CurvePoint, BasisFuns, N: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declarations adapted from the file named in Nurbs_cb7b90_cb3070.cpp
// KnotRemovalError, Distance_cb54d0, from, to, r, temp, first, last, off, ii, jj, alfi, alfj, knots, points: GUESS(low)
// OneBasisFun, m, saved, Uleft, Uright: GUESS(low)
// ArrayView_cb7b90, Nurbs_cb7b90, Scaled_cb83b0, data, size, capacityAndFlags, x, y, z, w, other, s, pt, n, p, U, P, u, d, CK, i, ders, nders, k, j, span, nd: GUESS(low); derivatives of a spline curve
#pragma once

// Partial view of the engine's array: the elements come first.
template <class T>
struct ArrayView_cb7b90
{
    T&       operator[](int i) { return data[i]; }
    const T& operator[](int i) const { return data[i]; }

    T*  data;              // 00
    int size;              // 08
    int capacityAndFlags;  // 0C
};

class Nurbs_cb7b90
{
public:
    class Point
    {
    public:
        Point(float x = 0.0f, float y = 0.0f, float z = 0.0f, float w = 0.0f);  // callee at 0xcb1e40
        Point& operator=(const Point& other);       // callee at 0xcb1e70
        Point& operator+=(const Point& other);      // callee at 0xcb1e90

        Point operator+(const Point& other) const;  // callee at 0xcb1f80, compared on main as Objcb1f80::Functioncb1f80
        Point operator-(const Point& other) const;  // callee at 0xcb1fc0, compared on main as Objcb1fc0::Functioncb1fc0
        Point operator/(float s) const;              // callee at 0xcb2040, compared on main as Objcb2040::Functioncb2040

        float x;  // 00
        float y;  // 04
        float z;  // 08
        float w;  // 0C
    };

    // The point of the curve at u.
    static Point CurvePoint(int n, int p, const ArrayView_cb7b90<float>& U, const ArrayView_cb7b90<Point>& P,
                            float u);  // compared: 0xcb3070
    // The distance by which the curve would move when the knot at u, of index r and multiplicity s, is taken out once.
    static float KnotRemovalError(int n, int p, const ArrayView_cb7b90<float>& U, const ArrayView_cb7b90<Point>& P,
                                  float u, int r, int s);  // compared: 0xcb5190
    // The basis function number i of degree p at u, over the knots U[0] to U[m].
    static float OneBasisFun(int p, int m, const ArrayView_cb7b90<float>& U, int i, float u);  // compared: 0xcb44f0
    static void CurveDerivs(int n, int p, const ArrayView_cb7b90<float>& U, const ArrayView_cb7b90<Point>& P,
                            float u, int d, Point* const CK);

private:
    static int  FindSpan(int n, int p, float u, const ArrayView_cb7b90<float>& U);  // callee at 0xcb3230
    static void BasisFuns(int i, float u, int p, const ArrayView_cb7b90<float>& U, float* const N);  // callee at 0xcb42a0
    static void DersBasisFuns(int i, float u, int p, int n, const ArrayView_cb7b90<float>& U,
                              float (*const ders)[4]);  // callee at 0xcb48e0
};

// The distance between two points. Compared on main as Objcb54d0::Functioncb54d0.
float Distance_cb54d0(const Nurbs_cb7b90::Point& from, const Nurbs_cb7b90::Point& to);  // callee at 0xcb54d0; main records it without a result, but it ends in a call that gives a float
Nurbs_cb7b90::Point Scaled_cb83b0(float s, const Nurbs_cb7b90::Point& pt);  // callee at 0xcb83b0

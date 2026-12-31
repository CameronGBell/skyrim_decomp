// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; thirdparty/scaleform/DisplayObjectBase_d33ca0.h, thirdparty/scaleform/GFxShapeBase_e24930.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// DisplayObjectBase, GMatrix2D, EncloseTransform, GetBounds, GetRootRelativeMatrix, SetIdentity: from DisplayObjectBase_d33ca0.h, labelled there
// GRect, bottom, left, right, top: from GFxShapeBase_e24930.h, labelled there
// DisplayObjectPtr_d3bec0, DisplayObjectPtr_d3bec0::object, DisplayObjectArray_d3bec0, DisplayObjectArray_d3bec0::data, DisplayObjectArray_d3bec0::size: STANDIN GUESS(low)
// ReadingOrderLess_d3bec0, kRowTolerance, Abs32, value, Swap_d3bec0, QuickSortSliced, Array, Less, array, start, end, less, a, b, other, temp, index: GUESS(low)
// kThreshold, stack, stackTop, base, limit, length, pivot, i, j, centerXA, centerXB, centerYA, centerYB, matrixA, matrixB, rectA, rectB: GUESS(low)
// Adapted bodies: none
#pragma once

#include "DisplayObjectBase_d33ca0.h"
#include "GFxShapeBase_e24930.h"

#include <cstddef>

// Holds one reference to a display object.
class DisplayObjectPtr_d3bec0
{
public:
    DisplayObjectPtr_d3bec0(const DisplayObjectPtr_d3bec0& other)
    {
        if (other.object) {
            other.object->AddRef();
        }
        object = other.object;
    }
    // Lets go of the held object.
    ~DisplayObjectPtr_d3bec0()
    {
        if (object) {
            object->Release();
        }
    }

    // Takes the new object before letting go of the old one.
    DisplayObjectPtr_d3bec0& operator=(const DisplayObjectPtr_d3bec0& other)
    {
        if (other.object) {
            other.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = other.object;
        return *this;
    }

    operator const DisplayObjectBase*() const { return object; }

    DisplayObjectBase* object;  // 00
};

// An array of counted display objects.
struct DisplayObjectArray_d3bec0
{
    // Returns the entry at the index.
    DisplayObjectPtr_d3bec0& operator[](std::ptrdiff_t index) { return data[index]; }

    DisplayObjectPtr_d3bec0* data;  // 00
    std::size_t              size;  // 08
};

// The distance of a value from zero.
inline float Abs32(float value)
{
    return value >= 0 ? value : -value;
}

// Orders objects row by row from the top, and from left to right within a row.
struct ReadingOrderLess_d3bec0
{
    static constexpr float kRowTolerance = 20.0f;

    // True when a comes before b in reading order.
    bool operator()(const DisplayObjectBase* a, const DisplayObjectBase* b) const
    {
        GMatrix2D matrixA;
        matrixA.SetIdentity();
        a->GetRootRelativeMatrix(&matrixA);
        GMatrix2D matrixB;
        matrixB.SetIdentity();
        b->GetRootRelativeMatrix(&matrixB);

        const GRect<float> rectA = matrixA.EncloseTransform(a->GetBounds());
        const GRect<float> rectB = matrixB.EncloseTransform(b->GetBounds());

        const float centerXA = (rectA.left + rectA.right) * 0.5f;
        const float centerYA = (rectA.top + rectA.bottom) * 0.5f;
        const float centerXB = (rectB.left + rectB.right) * 0.5f;
        const float centerYB = (rectB.top + rectB.bottom) * 0.5f;

        if (kRowTolerance >= Abs32(rectA.top - rectB.top) ||
            kRowTolerance >= Abs32(rectA.bottom - rectB.bottom) ||
            kRowTolerance >= Abs32(centerYA - centerYB)) {
            return centerXA < centerXB;
        }
        return centerYA < centerYB;
    }
};

// Exchanges two entries through a temporary reference.
inline void Swap_d3bec0(DisplayObjectPtr_d3bec0& a, DisplayObjectPtr_d3bec0& b)
{
    DisplayObjectPtr_d3bec0 temp(a);
    a = b;
    b = temp;
}

// Sorts array[start, end) without recursion: quick sort with the median of three,
// insertion sort for short ranges.
template <class Array, class Less>
void QuickSortSliced(Array& array, std::size_t start, std::size_t end, Less less)
{
    constexpr std::ptrdiff_t kThreshold = 9;

    if (end - start < 2) {
        return;
    }

    std::ptrdiff_t  stack[80];
    std::ptrdiff_t* stackTop = stack;
    std::ptrdiff_t  base = static_cast<std::ptrdiff_t>(start);
    std::ptrdiff_t  limit = static_cast<std::ptrdiff_t>(end);

    for (;;) {
        const std::ptrdiff_t length = limit - base;
        if (length > kThreshold) {
            const std::ptrdiff_t pivot = base + length / 2;
            Swap_d3bec0(array[base], array[pivot]);

            std::ptrdiff_t i = base + 1;
            std::ptrdiff_t j = limit - 1;

            if (less(array[j], array[i])) {
                Swap_d3bec0(array[j], array[i]);
            }
            if (less(array[base], array[i])) {
                Swap_d3bec0(array[base], array[i]);
            }
            if (less(array[j], array[base])) {
                Swap_d3bec0(array[j], array[base]);
            }

            for (;;) {
                do {
                    i++;
                } while (less(array[i], array[base]));
                do {
                    j--;
                } while (less(array[base], array[j]));

                if (i > j) {
                    break;
                }
                Swap_d3bec0(array[i], array[j]);
            }

            Swap_d3bec0(array[base], array[j]);

            if (j - base > limit - i) {
                stackTop[0] = base;
                stackTop[1] = j;
                base = i;
            } else {
                stackTop[0] = i;
                stackTop[1] = limit;
                limit = j;
            }
            stackTop += 2;
        } else {
            std::ptrdiff_t j = base;
            std::ptrdiff_t i = j + 1;
            for (; i < limit; j = i, i++) {
                for (; less(array[j + 1], array[j]); j--) {
                    Swap_d3bec0(array[j + 1], array[j]);
                    if (j == base) {
                        break;
                    }
                }
            }
            if (stackTop > stack) {
                stackTop -= 2;
                base = stackTop[0];
                limit = stackTop[1];
            } else {
                break;
            }
        }
    }
}

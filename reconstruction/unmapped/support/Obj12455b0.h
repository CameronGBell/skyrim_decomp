// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12455b0, Point12455b0, x, y, z, RefTarget12455b0, Counted12455b0, refCount, Ref12455b0, ptr, Client12455b0, Unk_00, Unk_01, Unk_02, Attach, GetPoint, unk00, unk0C, unk18, unk20, unk28, unk30, unk38, unk40, unk44, a_other, a_object, a_point, a_first, a_second, a_client, a_unk30, a_unk38, a_unk40, a_unk44: GUESS(low) STANDIN; the owner class and the fields are not identified
#pragma once

#include <intrin.h>

// A point that starts at the origin.
struct Point12455b0
{
    Point12455b0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A counted object whose count follows its vtable.
struct RefTarget12455b0
{
    void* unk00;    // 00
    long refCount;  // 08
};

// A counted object whose count comes first.
struct Counted12455b0
{
    long refCount;  // 00
};

// A pointer that holds a reference on its object.
template <class T>
struct Ref12455b0
{
    // Shares the object and takes a reference to it.
    Ref12455b0(const Ref12455b0& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // the count is shared between threads, so it changes only through an atomic intrinsic
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }
    ~Ref12455b0();

    T* ptr;  // 00
};

class Obj12455b0;

// The object told about each new instance, which then supplies the point.
class Client12455b0
{
public:
    virtual void Unk_00();                          // 00
    virtual void Unk_01();                          // 01
    virtual void Unk_02();                          // 02
    virtual void Attach(Obj12455b0* a_object);      // 03
    virtual void GetPoint(Point12455b0& a_point);  // 04
};

// A partial view of the class that the constructor builds.
class Obj12455b0
{
public:
    Obj12455b0(const Ref12455b0<RefTarget12455b0>& a_first, const Ref12455b0<Counted12455b0>& a_second,
               Client12455b0* a_client, void* a_unk30, void* a_unk38, float a_unk40, float a_unk44);

    Point12455b0 unk00;                   // 00
    Point12455b0 unk0C;                   // 0C
    Ref12455b0<RefTarget12455b0> unk18;    // 18
    Ref12455b0<Counted12455b0> unk20;     // 20
    Client12455b0* unk28;                 // 28
    void* unk30;                          // 30
    void* unk38;                          // 38
    float unk40;                          // 40
    float unk44;                          // 44
};

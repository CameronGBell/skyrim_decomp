// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x245460 (reconstruction/unmapped/support/Obj245460.cpp).
// SPDX-License-Identifier: CC0-1.0
// Holder502970, Holder11cc130, Base502970, Reference11cc130, Release, reference, object, a_object: STANDIN GUESS(low); two holders whose owners are not known. The exception data of 0x11cc130 has a terminate state around the call, so there the release stands in a destructor of a member
#pragma once

// What both holders share: the release function takes the held object.
class Base502970
{
public:
    void Release(void* a_object);  // callee at 0x4ee980

    void* object;  // 00
};

class Holder502970 : public Base502970
{
public:
    ~Holder502970();
};

// Releases the object when it goes.
class Reference11cc130 : public Base502970
{
public:
    ~Reference11cc130() { Release(object); }
};

class Holder11cc130
{
public:
    ~Holder11cc130();

    Reference11cc130 reference;  // 00
};

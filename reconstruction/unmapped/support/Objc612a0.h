// Source exposure: mixed (pinned image listing and project declarations, including CommonLibSSE-NG and sibling names through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc612a0, Functionc612a0, Typec612a0, ArrayBasec612a0, Valuesc612a0, Scalarc612a0, Vectorsc612a0, Integersc612a0, Pointersc612a0, Recordsc612a0: GUESS(low) STANDIN; inferred from the operations on these types.
// values, owner, stride, width, small, large, isSigned, elements, result, elementType, count, kind, type, context, tuple, typeMask: GUESS(low)
// hkDataArrayImpl, ArrayOfTuplesImplementation, addExternalReference, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, swizzleObjectMember: from ArrayOfTuplesImplementation_c63ad0.h, labelled there.
// hkArray: from hkArray.h, labelled there.
// Typed array layout informed by PointerArrayImplementation_c5d680.h, whose base does not expose a count.
#pragma once

#include "bshavok/ArrayOfTuplesImplementation_c63ad0.h"
#include "bshavok/hkArray.h"

struct Objc612a0;
struct Typec612a0;

// Concrete array interface. The tuple path takes an external reference to its elements.
// Allocation and construction use the same hkDataRefCounted base as the tuple view.
struct ArrayBasec612a0 : hkDataArrayImpl
{
    void Unk_01() override;
    void Unk_02() override;
    void Unk_03() override;
    void Unk_04() override;
    void Unk_05() override;
    void Unk_06() override;
    void Unk_07() override;
    hkDataArrayImpl* swizzleObjectMember(const char*) const override;
};

template<class T>
struct Valuesc612a0 : ArrayBasec612a0
{
    // Start with an empty store in this data context.
    explicit Valuesc612a0(Objc612a0* context) : values(nullptr), owner(context) {}
    ~Valuesc612a0() override;

    hkArray<T> values;
    Objc612a0* owner;
};

template<class T>
struct Scalarc612a0 : Valuesc612a0<T>
{
    // A scalar uses one storage slot per entry.
    explicit Scalarc612a0(Objc612a0* context) : Valuesc612a0<T>(context) {}
    ~Scalarc612a0() override;
};

struct Vectorsc612a0 : ArrayBasec612a0
{
    // Store each vector as a run of width floats.
    Vectorsc612a0(Objc612a0* context, int width) : values(nullptr), owner(context), stride(width) {}
    ~Vectorsc612a0() override;
    hkArray<float> values;
    Objc612a0* owner;
    int stride;
};

struct Integersc612a0 : ArrayBasec612a0
{
    // The integer array starts with empty stores for both supported widths.
    explicit Integersc612a0(Objc612a0* context) : width(0), small(nullptr), large(nullptr), owner(context), isSigned(false) {}
    ~Integersc612a0() override;

    int width;
    hkArray<int> small;
    hkArray<long long> large;
    Objc612a0* owner;
    bool isSigned;
};

struct Pointersc612a0 : Valuesc612a0<void*>
{
    Pointersc612a0(Objc612a0* context, Typec612a0* type); // 0xc5d680
    ~Pointersc612a0() override;
    Typec612a0* elementType;
};

struct Recordsc612a0 : Valuesc612a0<void*>
{
    Recordsc612a0(Objc612a0* context, Typec612a0* type, int count); // 0xc5d6c0
    ~Recordsc612a0() override;
    Typec612a0* elementType;
    int count;
};

struct Objc612a0
{
    hkDataArrayImpl* Functionc612a0(int kind, Typec612a0* type, int width, int count);
};

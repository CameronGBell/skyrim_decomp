// Source exposure: mixed (locations in sibling decompilations, reported by the origin check; the pinned image listing; through the included headers, the sources named there).
// Code origin: original declarations; the bodies of hkRefPtr are adapted as named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRefPtr, _ptr, hkbContext, hkbCharacter, hkbCharacterSetup, hkbCharacterData, hkbBehaviorGraph, hkbBehaviorGraphData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the function uses is typed
// character, behavior, setup, behaviorGraph, data, characterPropertyValues, variableInfos, characterPropertyInfos: CRASHLOGGER_PDB(59818@2026.10.24)
// wordMinVariableValues, wordMaxVariableValues: GUESS(low); two arrays where the CrashLogger type has other members
// getSetup, getVariableInfos, getPropertyInfos, getMin, getMax, getNumVariables, getNumProperties, getNumBounds, getUnk50, unk00, unk40, unk90, unkC8, unkD0, unkD8, unkE0, unk12E, a_ptr, a_rhs: GUESS(low)
// hkbVariableBindingSet, hkbVariableBindingSetUtils, hkBool: from the included headers, labelled there
// Adapted bodies: the constructors and destructor of hkRefPtr, from hkRefPtr in bshavok/hkReferencedObject_af3a50.h (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:93 resembles hkRefPtr::hkRefPtr (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:4840 resembles hkRefPtr::hkRefPtr (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_e_f4.cpp:162 resembles hkRefPtr::~hkRefPtr (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkbVariableBindingSetUtils_b1f140.h"
#include "hkbVariableBindingSet_adfdb0.h"

// A counted pointer. The hkRefPtr of hkReferencedObject_af3a50.h stands on another hkReferencedObject than hkbNode.h
// and cannot be included here.
template <class T>
class hkRefPtr
{
public:
    // Holds a reference on a_ptr.
    hkRefPtr(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddReference();
        }
    }
    // Holds one more reference on what a_rhs holds.
    hkRefPtr(const hkRefPtr& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->AddReference();
        }
        _ptr = a_rhs._ptr;
    }
    // Gives the reference back.
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
    }

    T* _ptr;  // 00
};

class hkbCharacterData
{
public:
    std::uint8_t                 unk00[0x80];              // 00
    hkRefPtr<hkbVariableValueSet> characterPropertyValues;  // 80
};

class hkbCharacterSetup
{
public:
    void* getUnk50() const;  // callee at 0xb00070

    std::uint8_t      unk00[0x40];  // 00
    hkbCharacterData* data;         // 40
};

class hkbBehaviorGraphData
{
public:
    std::uint8_t              unk00[0x20];             // 00
    hkArray<void>             variableInfos;           // 20
    hkArray<void>             characterPropertyInfos;  // 30
    std::uint8_t              unk40[0x10];             // 40
    hkArray<hkbVariableValue> wordMinVariableValues;   // 50
    hkArray<hkbVariableValue> wordMaxVariableValues;   // 60
};

class hkbBehaviorGraph
{
public:
    // The variable descriptions, if the graph has data.
    const void* getVariableInfos() const
    {
        if (!data) {
            return nullptr;
        }
        return data->variableInfos._data;
    }
    // The character property descriptions, if the graph has data.
    const void* getPropertyInfos() const
    {
        if (!data) {
            return nullptr;
        }
        return data->characterPropertyInfos._data;
    }
    // The lower bounds of the variables, if the graph has data.
    const hkbVariableValue* getMin() const
    {
        if (!data) {
            return nullptr;
        }
        return data->wordMinVariableValues._data;
    }
    // The upper bounds of the variables, if the graph has data.
    const hkbVariableValue* getMax() const
    {
        if (!data) {
            return nullptr;
        }
        return data->wordMaxVariableValues._data;
    }
    // The number of variables.
    std::int32_t getNumVariables() const
    {
        if (!data) {
            return 0;
        }
        return data->variableInfos._size;
    }
    // The number of character properties.
    std::int32_t getNumProperties() const
    {
        if (!data) {
            return 0;
        }
        return data->characterPropertyInfos._size;
    }
    // The number of lower bounds.
    std::int32_t getNumBounds() const
    {
        if (!data) {
            return 0;
        }
        return data->wordMinVariableValues._size;
    }

    std::uint8_t          unk00[0x88];  // 00
    hkbBehaviorGraphData* data;         // 88
    std::uint8_t          unk90[0x38];  // 90
    void*                 unkC8;        // C8
    void*                 unkD0;        // D0
    void*                 unkD8;        // D8
    std::uint8_t          unkE0[0x4E];  // E0
    hkBool                unk12E;       // 12E
};
static_assert(offsetof(hkbBehaviorGraph, unk12E) == 0x12E, "unk12E offset");

class hkbCharacter
{
public:
    std::uint8_t       unk00[0x50];    // 00
    hkbCharacterSetup* setup;          // 50
    hkbBehaviorGraph*  behaviorGraph;  // 58

    // The setup the character was made from.
    hkbCharacterSetup* getSetup() const { return setup; }
};

class hkbContext
{
public:
    hkbCharacter*     character;  // 00
    hkbBehaviorGraph* behavior;   // 08
};

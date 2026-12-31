// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp; stand-in declarations come from it too.
// SPDX-License-Identifier: CC0-1.0
// Func00a3cd40_cls: GUESS(low); placeholder name
// Func00a3cd40_cls::Func00a3cd40: GUESS(low); placeholder name
// Func00a3cd40_cls::Func00a3cd40: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); body only, the name is a placeholder
#pragma once

#include "Globals_f24450.h"

struct NiStream;
struct TimedAnimationKey;

class NiObject
{
public:
    virtual void LoadBinary(NiStream&);
    unsigned int refCount;
};

class NiFloatData : public NiObject
{
public:
    unsigned int m_uiNumKeys;
    TimedAnimationKey* m_pKeyArray;
    AnimationKey::KeyType m_eRequestType;
    unsigned char m_ucKeyDataSize;
    void SetColorKeys(TimedAnimationKey*, unsigned int, AnimationKey::KeyType);
    virtual void LoadBinary(NiStream&);
};

typedef bool(* Func00a3cd40_KeyCmp)(void*, void*);
extern Func00a3cd40_KeyCmp Data011f3ae0[];

struct Func00a3cd40_cls : public NiFloatData
{
    bool IsSameAs(NiFloatData* other);
    bool Func00a3cd40(NiFloatData* other);
};

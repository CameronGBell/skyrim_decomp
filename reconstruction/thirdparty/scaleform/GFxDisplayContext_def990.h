// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through GRefCountImpl.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxDisplayContext, GFxDisplayContext::~GFxDisplayContext, cxform, matrix, world3D, perspective3D, view3D, has3DWorld, flag30, sharedRef, renderConfig, gradientParams, imageCreator, fontCacheManager, log, meshCacheManager, unkB0: CRASHLOGGER_PDB(59818@2026.10.24); the member names and offsets of its GFxDisplayContext
// SharedObjectdef990, SharedObjectdef990::~SharedObjectdef990, SharedObjectdef990::Release, SharedPtrdef990, SharedPtrdef990::~SharedPtrdef990, CountedPtrdef990, CountedPtrdef990::~CountedPtrdef990: STANDIN GUESS(low)
// refCount, unk0C, pObject, unk29, unk70, unkB8, unkE8, unk04, unk08, unk10, unk18, unk20: GUESS(low)
// SetupStates, baseMatrix: CRASHLOGGER_PDB(59818@2026.10.24)
// ParentTransformsdef7d0, SharedPartdef7d0, parents, shared, pixelScale, renderer, a_states, a_weakLib, a_movieDef, a_pixelScale, a_matrix, a_renderer, a_flag, g_identityCxform20cd868: GUESS(low)
// g_identityMatrix20cce50: GUESS(low); as in the merged GFxCharacter_d33680.h
// Cxform, GFxMovieDef, GFxResourceWeakLib, GFxStateBag, GRenderer: GUESS(low); as the types of these parameters and members; the names as in the merged GFxLoadProcess_df6fd0.h, GFxCharacter.h and Cxform_d6ea60.h
// GMatrix2D: from GMatrix2D.h, labelled there
// GRefCountImpl: from GRefCountImpl.h, labelled there
#pragma once

#include "GMatrix2D.h"
#include "GRefCountImpl.h"

#include <cstddef>
#include <cstdint>

// An object with a count that several threads change.
class SharedObjectdef990
{
public:
    virtual ~SharedObjectdef990();  // 00

    // Drops one reference; the last owner deletes the object.
    void Release()
    {
        // the count is shared between threads
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Holds one reference to such an object.
struct SharedPtrdef990
{
    SharedPtrdef990() : pObject(nullptr) {}

    // Drops the reference.
    ~SharedPtrdef990()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    SharedObjectdef990* pObject;  // 00
};

// Holds one reference to a renderer state object.
struct CountedPtrdef990
{
    CountedPtrdef990() : pObject(nullptr) {}

    // Drops the reference.
    ~CountedPtrdef990()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    GRefCountImpl* pObject;  // 00
};

class Cxform;
class GFxMovieDef;
class GFxResourceWeakLib;
class GFxStateBag;
class GRenderer;

extern const Cxform    g_identityCxform20cd868;  // data at 0x20cd868, guess: the color change that changes nothing
extern const GMatrix2D g_identityMatrix20cce50;  // data at 0x20cce50

// What the parents of an object add to it. guess: that these members form a struct; the CrashLogger layout lists them flat. The constructor starts at the top, where nothing is added.
struct ParentTransformsdef7d0
{
    ParentTransformsdef7d0()
    {
        matrix = &g_identityMatrix20cce50;
        cxform = &g_identityCxform20cd868;
        world3D = nullptr;
        has3DWorld = false;
        view3D = nullptr;
        perspective3D = nullptr;
    }

    const Cxform*    cxform;         // 00
    const GMatrix2D* matrix;         // 08
    void*            world3D;        // 10
    void*            perspective3D;  // 18
    void*            view3D;         // 20
    bool             has3DWorld;     // 28
};
static_assert(sizeof(ParentTransformsdef7d0) == 0x30, "ParentTransformsdef7d0 size");

// The part of the context that starts with the flag. guess: that it is a struct; the CrashLogger layout lists the members flat. Its other members are empty at first.
struct SharedPartdef7d0
{
    explicit SharedPartdef7d0(bool a_flag) : flag30(a_flag)
    {
        unk10 = nullptr;
        unk18 = nullptr;
        unk08 = nullptr;
        unk04 = 0;
    }

    bool            flag30;     // 00
    std::uint32_t   unk04;      // 04
    void*           unk08;      // 08
    void*           unk10;      // 10
    void*           unk18;      // 18
    std::uint8_t    unk20[16];  // 20
    SharedPtrdef990 sharedRef;  // 30
};
static_assert(sizeof(SharedPartdef7d0) == 0x38, "SharedPartdef7d0 size");

// What a movie needs while it is drawn. The merged GFxDisplayContext_df09b0.h has a view of this class with plain
// pointers for one method; it cannot serve a constructor or a destructor.
class GFxDisplayContext
{
public:
    // Takes the states of a_states; a_matrix is the one that the movie is drawn with.
    GFxDisplayContext(GFxStateBag* a_states, GFxResourceWeakLib* a_weakLib, GFxMovieDef* a_movieDef, float a_pixelScale, const GMatrix2D* a_matrix,
        GRenderer* a_renderer, bool a_flag);  // compared: 0xdef7d0
    ~GFxDisplayContext();                     // compared: 0xdef990

    // Looks the state objects up and keeps the other values.
    void SetupStates(GFxStateBag* a_states, GFxResourceWeakLib* a_weakLib, GFxMovieDef* a_movieDef, float a_pixelScale,
        const GMatrix2D* a_matrix);  // callee at 0xdf07d0

    ParentTransformsdef7d0 parents;           // 00
    SharedPartdef7d0       shared;            // 30
    CountedPtrdef990       renderConfig;      // 68
    std::uint8_t           unk70[0x18];       // 70
    CountedPtrdef990       gradientParams;    // 88
    CountedPtrdef990       imageCreator;      // 90
    CountedPtrdef990       fontCacheManager;  // 98
    CountedPtrdef990       log;               // A0
    CountedPtrdef990       meshCacheManager;  // A8
    CountedPtrdef990       unkB0;             // B0, SetupStates keeps the library of resources here
    GFxMovieDef*           unkB8;             // B8
    float                  pixelScale;        // C0
    GMatrix2D              baseMatrix;        // C4
    GRenderer*             renderer;          // E0
    std::uint8_t           unkE8[0x218];      // E8
};
static_assert(offsetof(GFxDisplayContext, shared) == 0x30, "shared offset");
static_assert(offsetof(GFxDisplayContext, renderConfig) == 0x68, "renderConfig offset");
static_assert(offsetof(GFxDisplayContext, gradientParams) == 0x88, "gradientParams offset");
static_assert(offsetof(GFxDisplayContext, unkB0) == 0xB0, "unkB0 offset");
static_assert(offsetof(GFxDisplayContext, baseMatrix) == 0xC4, "baseMatrix offset");
static_assert(offsetof(GFxDisplayContext, renderer) == 0xE0, "renderer offset");
static_assert(sizeof(GFxDisplayContext) == 0x300, "GFxDisplayContext size");

// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; merged headers of this repository; the pinned image listing; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing, except the two reference count bodies noted below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderProperty, BSRenderPass, BSEffectShaderData, NiObjectNET, NiShadeProperty, ShaderMaterialManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderProperty::~BSShaderProperty, BSRenderPass::ClearRenderPass, BSTSmartPointer, RenderPassArray, RenderPassArray::Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// alpha, lastRenderPassState, flags, renderPassList, debugRenderPassList, fadeNode, effectData, lightData, material, lastAccumulatedFrameCount: CRASHLOGGER_PDB(59818@2026.10.24)
// head, unk08, next, baseTexture, paletteTexture, blockOutTexture, NiTexture, BSIntrusiveRefCounted: CRASHLOGGER_PDB(59818@2026.10.24)
// name, controllers, extra, extraDataSize, maxSize: CRASHLOGGER_PDB(59818@2026.10.24)
// ReleaseMaterial, g_shaderMaterialManager: GUESS(low); the names of the merged bsshader/BSShaderProperty.h
// ReleaseCurrentMaterial, object, refCount, unk00, unk04, unk08, unk20, unk28, unk2C, unk84, a_pass, a_material, pass, following, released: GUESS(low)
// NiRefObject, NiPointer, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, _refCount, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only
// unk0C, count, held: GUESS(low)
// NiRefObject::DecRefCount and NiPointer::~NiPointer have the form of the merged gamebryo/nimain/NiPointer.h and
// bsshader/BSLightingShaderMaterialParallax_1525f40.h, whose headers list their sources
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:26 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_7_o2.cpp:87 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFadeNode;
class BSShaderMaterial;
struct BSShaderPropertyLightData;

// An engine object that counts its owners. Declared again: the merged gamebryo/nimain/NiPointer.h has an unsigned count, and the
// atomic step takes a long.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Drops one owner; the last one deletes the object.
    void DecRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to an engine object. Declared again: the destructor of the merged gamebryo/nimain/NiPointer.h reads the
// member twice, this one reads it once.
template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

// One queued draw of a shape; only the link to the next pass is needed here.
class BSRenderPass
{
public:
    static void ClearRenderPass(BSRenderPass* a_pass);  // callee at 0x1555920

    std::uint8_t  unk00[0x28];  // 00
    BSRenderPass* next;         // 28
};
static_assert(offsetof(BSRenderPass, next) == 0x28, "next offset");

// A linked list of render passes that owns its passes.
class RenderPassArray
{
public:
    ~RenderPassArray() { Clear(); }

    // Hands every pass back and leaves the list empty.
    void Clear()
    {
        BSRenderPass* pass = head;
        while (pass) {
            BSRenderPass* const following = pass->next;
            BSRenderPass::ClearRenderPass(pass);
            pass = following;
        }
        head = nullptr;
    }

    BSRenderPass* head;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(RenderPassArray) == 0x10, "RenderPassArray size");

// Counts the owners of an object. Declared again: the merged bscore/BSIntrusiveRefCounted.h has an unsigned count, and the
// atomic step takes a long.
class BSIntrusiveRefCounted
{
public:
    // Drops one owner and returns how many are left.
    long DecRef()
    {
        // Reference counts are updated atomically across engine threads.
        return _InterlockedDecrement(&refCount);
    }

    long refCount;  // 00
};

// Holds one reference to an object that is deleted with its last owner.
template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }

    T* object;  // 00
};

class NiTexture : public NiRefObject
{
};

// The settings of an effect shader; only the textures need releasing.
class BSEffectShaderData : public BSIntrusiveRefCounted
{
public:
    std::uint32_t        unk04;            // 04
    std::uint64_t        unk08;            // 08
    NiPointer<NiTexture> baseTexture;      // 10
    NiPointer<NiTexture> paletteTexture;   // 18
    NiPointer<NiTexture> blockOutTexture;  // 20
    std::uint8_t         unk28[0x60];      // 28
};
static_assert(offsetof(BSEffectShaderData, baseTexture) == 0x10, "baseTexture offset");
static_assert(sizeof(BSEffectShaderData) == 0x88, "BSEffectShaderData size");

// Keeps the shared shader materials.
class ShaderMaterialManager
{
public:
    void ReleaseMaterial(BSShaderMaterial* a_material);  // callee at 0x1563fc0
};
extern ShaderMaterialManager* g_shaderMaterialManager;  // external: 0x32309d8

// A partial view: the virtual functions after the first two are not declared.
class NiObjectNET : public NiRefObject
{
public:
    ~NiObjectNET() override;  // 00; callee at 0xeeabc0

    const char*   name;           // 10
    void*         controllers;    // 18
    void**        extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiShadeProperty : public NiObjectNET
{
};

class BSShaderProperty : public NiShadeProperty
{
public:
    ~BSShaderProperty() override;  // 00; compared: 0x14e7640

    // Gives the material back to the manager.
    void ReleaseCurrentMaterial()
    {
        BSShaderMaterial* const released = material;
        material = nullptr;
        if (released) {
            g_shaderMaterialManager->ReleaseMaterial(released);
        }
    }

    float                               alpha;                      // 30
    std::int32_t                        lastRenderPassState;        // 34
    std::uint64_t                       flags;                      // 38
    RenderPassArray                     renderPassList;             // 40
    RenderPassArray                     debugRenderPassList;        // 50
    BSFadeNode*                         fadeNode;                   // 60
    BSTSmartPointer<BSEffectShaderData> effectData;                 // 68
    BSShaderPropertyLightData*          lightData;                  // 70
    BSShaderMaterial*                   material;                   // 78
    std::uint32_t                       lastAccumulatedFrameCount;  // 80
    std::uint32_t                       unk84;                      // 84
};
static_assert(offsetof(BSShaderProperty, renderPassList) == 0x40, "renderPassList offset");
static_assert(offsetof(BSShaderProperty, effectData) == 0x68, "effectData offset");
static_assert(offsetof(BSShaderProperty, material) == 0x78, "material offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

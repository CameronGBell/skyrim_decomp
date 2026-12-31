// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; merged headers of this repository, whose reference counting follows sibling code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the reference count bodies noted below; names as labelled below.
// Adapted bodies: NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator* and NiPointer::operator-> have the form of the merged gamebryo/nimain/NiPointer.h, whose header lists their sources. The origin check reports NiPointer::operator* (include/RE/N/NiSmartPointer.h:160) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant_helpers_variant.cpp:126 resembles NiPointer::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:40412 resembles NiPointer::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:45 resembles NiPointer::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiPointer, NiRefObject::DecRefCount, NiRefObject::DeleteThis, _refCount, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::IncRefCount, NiPointer::~NiPointer, NiPointer::operator*: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderProperty, BSGeometry, BSShader, BSLight, NiObject, NiObjectNET, NiTexture, NiSourceTexture, GetBaseTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSRenderPass, RenderPassArray, AppendNew, BSShaderPropertyLightData, BSFadeNode and the data members without an unk prefix: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// DebugRenderMode and its values, UpdateDebugRenderPasses, GetUtilityTechnique, GetLightCount, CountShadowLights, GetPassCount, GetCurrentFade, IsReduced, loadLevel, loadFlags, count, pass, previous, lightCapacity, g_utilityShader, g_textureLevelValues, a_mode, a_property, Unk_*, unk*: GUESS(low)
// a_geometry, a_ptr, controllers, extra, extraDataSize, flags, formatPrefs, maxSize, name, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSGeometry;
class BSLight;
class BSShader;
class BSShaderProperty;

// What the debug view colours a shape by; the values are read from the function that handles them.
enum class DebugRenderMode : std::uint32_t
{
    kAllLights = 1,
    kLights = 2,
    kShadowLights = 3,
    kPassCount = 4,
    kTextureLevel = 7,
    kFade = 8,
    kUnk9 = 9
};

// An engine object that counts its owners. Declared again: the merged gamebryo/nimain/NiPointer.h has an unsigned count, and the
// atomic step takes a long.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        _InterlockedIncrement(&_refCount);
    }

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

// Holds one reference to an engine object.
template <class T>
class NiPointer
{
public:
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T& operator*() const { return *_ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// A partial view: the virtual functions after the first two belong to NiObject and are not used here.
class NiObject : public NiRefObject
{
public:
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
};

class NiObjectNET : public NiObject
{
public:
    const char*   name;           // 10
    void*         controllers;    // 18
    void**        extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiTexture : public NiObject
{
public:
    bool IsReduced() const { return ((loadFlags >> 9) & 1) != 0; }

    std::uint32_t formatPrefs[4];     // 10
    const char*   name;               // 20
    std::uint8_t  unk28[3];           // 28
    std::uint8_t  loadLevel;          // 2B
    std::uint32_t loadFlags;          // 2C
    NiTexture*    previous;           // 30
    NiTexture*    next;               // 38
};
static_assert(offsetof(NiTexture, loadLevel) == 0x2B, "NiTexture::loadLevel offset");
static_assert(sizeof(NiTexture) == 0x40, "NiTexture size");

class NiSourceTexture : public NiTexture
{
};

// A partial view: the members between the named object and the fade are not declared.
class BSFadeNode : public NiObjectNET
{
public:
    float GetCurrentFade() const { return currentFade; }

    std::uint8_t unk030[0x100];  // 030
    float        currentFade;    // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

struct BSRenderPass
{
    BSShader*         shader;            // 00
    BSShaderProperty* shaderProperty;    // 08
    BSGeometry*       geometry;          // 10
    std::uint32_t     passEnum;          // 18
    std::uint8_t      accumulationHint;  // 1C
    std::uint8_t      extraParam;        // 1D
    std::uint8_t      lodMode;           // 1E
    std::uint8_t      numLights;         // 1F
    std::uint8_t      numShadowLights;   // 20
    std::uint8_t      unk21[7];          // 21
    BSRenderPass*     next;              // 28
    BSRenderPass*     passGroupNext;     // 30
    BSLight**         sceneLights;       // 38
    std::uint32_t     cachePoolId;       // 40
};
static_assert(sizeof(BSRenderPass) == 0x48, "BSRenderPass size");

struct BSShaderPropertyLightData
{
    std::uint32_t GetLightCount() const;                                // callee at 0x1569310
    std::uint32_t CountShadowLights(BSShaderProperty* a_property) const;  // callee at 0x1569380

    BSLight**     lights;            // 00
    std::uint32_t lightCapacity;     // 08
    std::uint32_t unk0C;             // 0C
    std::uint32_t lightCount;        // 10
    std::uint32_t unk14;             // 14
    std::int32_t  lightListFence;    // 18
    std::uint32_t activeLightMask;   // 1C
    bool          lightListChanged;  // 20
};
static_assert(offsetof(BSShaderPropertyLightData, lightListChanged) == 0x20, "lightListChanged offset");
static_assert(sizeof(BSShaderPropertyLightData) == 0x28, "BSShaderPropertyLightData size");

class BSShaderProperty : public NiObjectNET
{
public:
    struct RenderPassArray
    {
        BSRenderPass* AppendNew(BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum,
            std::uint8_t a_numLights, BSLight* a_light0, BSLight* a_light1, BSLight* a_light2, BSLight* a_light3);  // callee at 0x14e78e0

        std::uint32_t GetPassCount() const
        {
            std::uint32_t count = 0;
            const BSRenderPass* pass = head;
            while (pass) {
                pass = pass->next;
                ++count;
            }
            return count;
        }

        BSRenderPass* head;   // 00
        std::uint64_t unk08;  // 08
    };
    static_assert(sizeof(RenderPassArray) == 0x10, "RenderPassArray size");

    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual NiSourceTexture* GetBaseTexture();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual std::uint32_t GetUtilityTechnique();  // 3D

    // Brings the pass of the debug view up to date and returns its list.
    RenderPassArray* UpdateDebugRenderPasses(BSGeometry* a_geometry, DebugRenderMode a_mode);  // compared: 0x14e7b20

    float                      alpha;                      // 30
    std::uint32_t              lastRenderPassState;        // 34
    std::uint64_t              flags;                      // 38
    RenderPassArray            renderPassList;             // 40
    RenderPassArray            debugRenderPassList;        // 50
    BSFadeNode*                fadeNode;                   // 60
    void*                      effectData;                 // 68
    BSShaderPropertyLightData* lightData;                  // 70
    void*                      material;                   // 78
    std::uint32_t              lastAccumulatedFrameCount;  // 80
    std::uint32_t              unk84;                      // 84
};
static_assert(offsetof(BSShaderProperty, debugRenderPassList) == 0x50, "debugRenderPassList offset");
static_assert(offsetof(BSShaderProperty, lightData) == 0x70, "lightData offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

extern BSShader* g_utilityShader;  // 0x3698b60

// The step of the debug scale for each load level of a texture; read-only data of the image, not reproduced here.
extern const std::uint32_t g_textureLevelValues[8];  // 0x1b2f4d0

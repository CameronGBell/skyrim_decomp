// Source exposure: mixed (community declarations through GASObject.h and CrashLogger PDB names through GFxResource_d07fb0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BitmapData_dacec0, GFxResource_dacec0, ImageInfoBase_dacec0, ImageResource_dacec0, ResourceRef_dacec0, Rect_dacec0, GASValue_dacec0, GASPropFlags_dacec0, GASStringNode_dacec0, GASString_dacec0, GASStringManager_dacec0, GASGlobalContext_dacec0, GASStringContext_dacec0, GASEnvironment_dacec0, GASRectangleObject_dacec0, GASObjectPtr_dacec0, GASObjectInterface_dacec0, Functiondacec0, g_rectangle1a32680: GUESS(low) STANDIN
// GFxResource, GASObject, GASRefCountBase: declared and labelled in GFxResource_d07fb0.h and GASObject.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GASObject.h"
#include "../../thirdparty/scaleform/GFxResource_d07fb0.h"

struct Rect_dacec0
{
    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};
static_assert(sizeof(Rect_dacec0) == 0x10, "Rect_dacec0 size");

class ImageInfoBase_dacec0
{
public:
    virtual ~ImageInfoBase_dacec0();             // 00
    virtual void Slot01();                       // 01
    virtual void Slot02();                       // 02
    virtual void Slot03();                       // 03
    virtual void Slot04();                       // 04
    virtual Rect_dacec0 GetRect() const;         // 05 (0x28)
};

class GFxResource_dacec0 : public GFxResource
{
public:
    void AddRef();  // callee at 0xd077d0
};

class ImageResource_dacec0 : public GFxResource_dacec0
{
public:
    ImageInfoBase_dacec0* imageInfo18;  // 18
};
static_assert(offsetof(ImageResource_dacec0, imageInfo18) == 0x18, "imageInfo18 offset");

template <class T>
struct ResourceRef_dacec0
{
    ResourceRef_dacec0& operator=(T* a_rhs)
    {
        if (a_rhs) {
            a_rhs->AddRef();
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_rhs;
        return *this;
    }

    T* ptr;  // 00
};

struct GASPropFlags_dacec0
{
    std::uint8_t flags;  // 00
};

struct GASStringNode_dacec0
{
    void ReleaseNode();  // callee at 0xd0a7e0

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    const char*   text;      // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(GASStringNode_dacec0, refCount) == 0x10, "refCount offset");

struct GASString_dacec0
{
    explicit GASString_dacec0(GASStringNode_dacec0* a_node) : node(a_node)
    {
        ++node->refCount;
    }

    ~GASString_dacec0()
    {
        node->Release();
    }

    GASStringNode_dacec0* node;  // 00
};

struct GASStringManager_dacec0
{
    GASStringNode_dacec0* CreateConstStringNode(const char* a_text, std::size_t a_len, std::uint32_t a_flags);  // callee at 0xd09b20

    GASString_dacec0 CreateConstString(const char* a_text, std::size_t a_len)
    {
        return GASString_dacec0(CreateConstStringNode(a_text, a_len, 0));
    }
};

class GASRectangleObject_dacec0;

struct GASValue_dacec0
{
    GASValue_dacec0() : type(0) {}
    explicit GASValue_dacec0(std::int32_t a_value) : type(4), intVal(a_value) {}
    explicit GASValue_dacec0(float a_value) : type(3), numberVal(static_cast<double>(a_value)) {}
    explicit GASValue_dacec0(GASRectangleObject_dacec0* a_obj);  // callee at 0xd0bb00

    ~GASValue_dacec0();  // callee at 0xd0be30

    GASValue_dacec0& operator=(const GASValue_dacec0& a_rhs);  // callee at 0xd0be80

    std::uint8_t type;  // 00
    union
    {
        std::int32_t intVal;     // 08
        double       numberVal;  // 08
    };
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(GASValue_dacec0) == 0x20, "GASValue_dacec0 size");

struct GASGlobalContext_dacec0
{
    std::uint8_t             unk000[0x88];      // 000
    GASStringNode_dacec0*    rectName88;        // 088
    std::uint8_t             unk090[0x468];     // 090
    GASStringManager_dacec0* stringManager4F8;  // 4F8
    std::uint8_t             unk500[0x28];      // 500
    void*                    geomPackage528;    // 528
};
static_assert(offsetof(GASGlobalContext_dacec0, rectName88) == 0x88, "rectName88 offset");
static_assert(offsetof(GASGlobalContext_dacec0, stringManager4F8) == 0x4F8, "stringManager4F8 offset");
static_assert(offsetof(GASGlobalContext_dacec0, geomPackage528) == 0x528, "geomPackage528 offset");

struct GASStringContext_dacec0
{
    GASString_dacec0 CreateConstString(const char* a_text, std::size_t a_len) const
    {
        return globalContext->stringManager4F8->CreateConstString(a_text, a_len);
    }

    GASGlobalContext_dacec0* globalContext;  // 00
    std::uint8_t             unk08[0x28];    // 08
};
static_assert(sizeof(GASStringContext_dacec0) == 0x30, "GASStringContext_dacec0 size");

class GASRectangleObject_dacec0 : public GASObject
{
public:
    void SetProperties(GASStringContext_dacec0* a_psc, const GASValue_dacec0* a_args);  // callee at 0xda9970
    void ReleaseInternal();                                                              // callee at 0xcf6c80

    void Release()
    {
        if ((refCount & 0x3FFFFFFu) != 0) {
            --refCount;
            ReleaseInternal();
        }
    }
};

struct GASObjectPtr_dacec0
{
    explicit GASObjectPtr_dacec0(GASRectangleObject_dacec0* a_ptr) : ptr(a_ptr) {}

    ~GASObjectPtr_dacec0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    GASRectangleObject_dacec0* ptr;  // 00
};

class GASEnvironment_dacec0
{
public:
    GASRectangleObject_dacec0* OperatorNew(void* a_package, const GASStringNode_dacec0* const* a_name, std::int32_t a_nargs, std::int32_t a_argIdx);  // callee at 0xd2c5e0

    std::uint8_t            unk000[0xF0];    // 000
    GASStringContext_dacec0 stringContext;   // 0F0
};
static_assert(offsetof(GASEnvironment_dacec0, stringContext) == 0xF0, "stringContext offset");

class GASObjectInterface_dacec0
{
public:
    virtual ~GASObjectInterface_dacec0();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual bool SetMemberRaw(GASStringContext_dacec0* a_psc, const GASString_dacec0& a_name, const GASValue_dacec0& a_val, const GASPropFlags_dacec0& a_flags);  // 0A (0x50)
};

class BitmapData_dacec0 : public GASRefCountBase, public GASObjectInterface_dacec0
{
public:
    std::uint8_t                             unk28[0x40];  // 28
    ResourceRef_dacec0<ImageResource_dacec0> image68;      // 68
    ResourceRef_dacec0<GFxResource_dacec0>   owner70;      // 70
};
static_assert(offsetof(BitmapData_dacec0, image68) == 0x68, "image68 offset");
static_assert(offsetof(BitmapData_dacec0, owner70) == 0x70, "owner70 offset");

extern const char g_rectangle1a32680[];  // data at 0x1a32680

void Functiondacec0(BitmapData_dacec0* a_self, GASEnvironment_dacec0* a_env, ImageResource_dacec0* a_image, GFxResource_dacec0* a_owner);  // compared: 0xdacec0

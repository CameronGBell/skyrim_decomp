// Source exposure: mixed (community declarations; CrashLogger PDB names; other repository units; the pinned image listing; a sibling resemblance reported by the origin check).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TraverseScenegraphGeometries, ShaderPropertyOf, IsLightingProperty and NiNode::ChildAt, after gamebryo/nimain/NiAVObject_43da10.h; BSShaderProperty::HasFlag, after bsshader/BSLightingShaderProperty_1519430.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_o2.cpp:723 resembles TraverseScenegraphGeometries (reported by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// NiObjectNET, NiAVObject, NiNode, NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the layout is whole, but only the leading virtual functions are declared; simplified here: name is a BSFixedString there and children is a NiTObjectArray there, whose base has an allocator parameter
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// GetRTTI, AsNode, AsGeometry, BSFadeNode, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, userData, fadeAmount, lastUpdatedFrameCounter, flags02, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController, NiExtraData, NiCollisionObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VertexDesc: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to their data
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk03C, unk10A, lodMode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiProperty, NiShadeProperty, BSGeometry, BSShaderProperty, BSLightingShaderProperty, BSEffectShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions they add, and the lighting property's members after emissiveColor, are left out
// name, NiColor, red, green, blue, NiRTTI_BSLightingShaderProperty, NiRTTI_BSEffectShaderProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; through gamebryo/nimain/NiObject.h
// States, State, kProperty, kEffect, kTotal, modelBound, properties, skinInstance, rendererData, unk20, vertexDesc, type, TriShape, desc, NiSkinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type is an enumeration there
// RenderPassArray, head, BSRenderPass, alpha, lastRenderPassState, flags, renderPassList, unk48, debugRenderPassList, unk58, fadeNode, effectData, lightData, material, unk80, BSEffectShaderData, BSShaderPropertyLightData, BSShaderMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); effectData is a counted pointer and flags an enumeration there, both plain here
// Data, unk00, unk08, unk088, unk0B8, unk0C8, unk0D8, unk0E8, emissiveColor, unk90, unk98: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EShaderPropertyFlag8, kOwnEmit, kExternalEmittance, kEffectLighting, SetFlags, a_flag, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the enum is a byte there and 32 bits wide here
// emittanceColor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSVisitControl, kContinue, kStop, TraverseScenegraphGeometries, a_object: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in a namespace there, where the walk takes a std::function
// SetEmissiveColor, SetEmittanceColor, HasFlag, ShareEmittanceColorVisitor, sharedColor, Visitor, a_visitor, a_geometry, a_property, a_color, visitResult, geometry, node, childCount, property, ShaderPropertyOf, IsLightingProperty, IsEffectProperty, ChildAt, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiObject.h"
#include "NiPoint3_331c458.h"
#include "NiPointer_194880.h"

class BSEffectShaderData;
class BSRenderPass;
class BSShaderMaterial;
class BSShaderPropertyLightData;
class NiCollisionObject;
class NiExtraData;
class NiSkinInstance;
class NiTimeController;
class TESObjectREFR;

namespace BSGraphics
{
    class TriShape;

    struct VertexDesc
    {
        std::uint64_t desc;  // 00
    };
}

// The type records of the two shader property classes that hold an emittance color.
extern const NiRTTI NiRTTI_BSLightingShaderProperty;
extern const NiRTTI NiRTTI_BSEffectShaderProperty;

class NiColor
{
public:
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiObjectNET : public NiObject
{
public:
    const char*                 name;           // 10
    NiPointer<NiTimeController> controllers;    // 18
    NiExtraData**               extra;          // 20
    std::uint16_t               extraDataSize;  // 28
    std::uint16_t               maxSize;        // 2A
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiAVObject : public NiObjectNET
{
public:
    NiNode*                      parent;                   // 030
    std::uint32_t                parentIndex;              // 038
    std::uint32_t                unk03C;                   // 03C
    NiPointer<NiCollisionObject> collisionObject;          // 040
    NiTransform                  local;                    // 048
    NiTransform                  world;                    // 07C
    NiTransform                  previousWorld;            // 0B0
    NiBound                      worldBound;               // 0E4
    std::uint32_t                flags;                    // 0F4
    TESObjectREFR*               userData;                 // 0F8
    float                        fadeAmount;               // 100
    std::uint32_t                lastUpdatedFrameCounter;  // 104
    std::uint8_t                 lodMode;                  // 108
    std::uint8_t                 flags02;                  // 109
    std::uint16_t                unk10A;                   // 10A
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    // The child at an index, without a range check.
    NiAVObject* ChildAt(std::uint32_t a_index) const { return children._data[a_index]._ptr; }

    NiTArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A named object that describes how a geometry is drawn; it adds no data of its own.
class NiProperty : public NiObjectNET
{
};

class NiShadeProperty : public NiProperty
{
};
static_assert(sizeof(NiShadeProperty) == 0x30, "NiShadeProperty size");

class BSGeometry : public NiAVObject
{
public:
    // The places in the property list.
    struct States
    {
        enum State
        {
            kProperty,
            kEffect,
            kTotal
        };
    };

    NiBound                   modelBound;                  // 110
    NiPointer<NiProperty>     properties[States::kTotal];  // 120
    NiPointer<NiSkinInstance> skinInstance;                // 130
    BSGraphics::TriShape*     rendererData;                // 138
    void*                     unk20;                       // 140
    BSGraphics::VertexDesc    vertexDesc;                  // 148
    std::uint8_t              type;                        // 150
};
static_assert(offsetof(BSGeometry, properties) == 0x120, "BSGeometry::properties offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class BSShaderProperty : public NiShadeProperty
{
public:
    // Shader flags, as bit positions in the flag word.
    enum class EShaderPropertyFlag8 : std::uint32_t
    {
        kOwnEmit = 22,
        kExternalEmittance = 29,
        kEffectLighting = 62
    };

    struct RenderPassArray
    {
        BSRenderPass* head;  // 00
    };

    // Whether a shader flag is set.
    bool HasFlag(EShaderPropertyFlag8 a_flag) const { return (flags & (1ull << static_cast<std::uint32_t>(a_flag))) > 0; }

    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0

    float                      alpha;                // 30
    std::int32_t               lastRenderPassState;  // 34
    std::uint64_t              flags;                // 38
    RenderPassArray            renderPassList;       // 40
    std::uint64_t              unk48;                // 48
    RenderPassArray            debugRenderPassList;  // 50
    std::uint64_t              unk58;                // 58
    BSFadeNode*                fadeNode;             // 60
    BSEffectShaderData*        effectData;           // 68
    BSShaderPropertyLightData* lightData;            // 70
    BSShaderMaterial*          material;             // 78
    std::uint64_t              unk80;                // 80
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    struct Data
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    // Uses a color owned by someone else, and frees the property's own color if it has one.
    void SetEmissiveColor(NiColor* a_color)
    {
        if (HasFlag(EShaderPropertyFlag8::kOwnEmit)) {
            delete emissiveColor;
        }
        emissiveColor = a_color;
        SetFlags(EShaderPropertyFlag8::kOwnEmit, false);
    }

    Data          unk088[3];      // 88
    Data          unk0B8;         // B8
    Data          unk0C8;         // C8
    Data          unk0D8;         // D8
    BSRenderPass* unk0E8;         // E8
    NiColor*      emissiveColor;  // F0
};
static_assert(offsetof(BSLightingShaderProperty, emissiveColor) == 0xF0, "BSLightingShaderProperty::emissiveColor offset");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    // Uses an outside color; without one the effect takes the scene's lighting (a guess from the flag's name).
    void SetEmittanceColor(NiColor* a_color)
    {
        emittanceColor = a_color;
        SetFlags(EShaderPropertyFlag8::kEffectLighting, a_color == nullptr);
    }

    NiColor*      emittanceColor;  // 88
    std::uint64_t unk90;           // 90
    std::uint64_t unk98;           // 98
};
static_assert(offsetof(BSEffectShaderProperty, emittanceColor) == 0x88, "BSEffectShaderProperty::emittanceColor offset");
static_assert(sizeof(BSEffectShaderProperty) == 0xA0, "BSEffectShaderProperty size");

// The shader property of a geometry, or null when it has none.
inline BSShaderProperty* ShaderPropertyOf(BSGeometry* a_geometry)
{
    return static_cast<BSShaderProperty*>(a_geometry->properties[BSGeometry::States::kEffect]._ptr);
}

// Whether a property is exactly a lighting shader property.
inline bool IsLightingProperty(const BSShaderProperty* a_property)
{
    return a_property->GetRTTI() == &NiRTTI_BSLightingShaderProperty;
}

// Whether a property is exactly an effect shader property.
inline bool IsEffectProperty(const BSShaderProperty* a_property)
{
    return a_property->GetRTTI() == &NiRTTI_BSEffectShaderProperty;
}

// Whether a scene graph visit carries on or ends.
enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

// Calls the visitor on every geometry at or below an object, depth first, until a visitor asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* a_object, Visitor& a_visitor)
{
    BSVisitControl visitResult = BSVisitControl::kContinue;
    if (a_object) {
        BSGeometry* geometry = a_object->AsGeometry();
        if (geometry) {
            visitResult = a_visitor(geometry);
        } else {
            NiNode* node = a_object->AsNode();
            if (node) {
                const std::uint32_t childCount = node->children._freeIdx;
                for (std::uint32_t i = 0; i < childCount && visitResult != BSVisitControl::kStop; ++i) {
                    visitResult = TraverseScenegraphGeometries(node->ChildAt(i), a_visitor);
                }
            }
        }
    }
    return visitResult;
}

// Points every lighting or effect shader property that takes its emittance from outside at one shared color.
struct ShareEmittanceColorVisitor
{
    // Handles one geometry; the walk always goes on.
    BSVisitControl operator()(BSGeometry* a_geometry) const
    {
        BSShaderProperty* property = ShaderPropertyOf(a_geometry);
        if (property && property->HasFlag(BSShaderProperty::EShaderPropertyFlag8::kExternalEmittance)) {
            if (IsLightingProperty(property)) {
                static_cast<BSLightingShaderProperty*>(property)->SetEmissiveColor(sharedColor);
            } else if (IsEffectProperty(property)) {
                static_cast<BSEffectShaderProperty*>(property)->SetEmittanceColor(sharedColor);
            }
        }
        return BSVisitControl::kContinue;
    }

    NiColor* sharedColor;  // 00
};

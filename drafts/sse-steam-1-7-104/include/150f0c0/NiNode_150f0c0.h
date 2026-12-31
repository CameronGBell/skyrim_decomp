// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiRefObject, NiObject, NiObjectNET, NiAVObject, NiNode, BSGeometry, BSShaderProperty, NiProperty, NiShadeProperty, NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DeleteThis, NiObject::GetRTTI, NiObject::AsNode, NiObject::AsSwitchNode, NiObject::AsFadeNode, NiObject::AsMultiBoundNode, NiObject::AsGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::worldBound, NiAVObject::flags, NiAVObject::parent, NiAVObject::kHidden, NiBound::center, NiBound::radius, BSShaderProperty::lightData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSwitchNode, NiSwitchNode::index, NiSwitchNode::savedTime, NiSwitchNode::revID, NiSwitchNode::childRevID, BSGeometry::shaderProperty, BSGeometry::alphaProperty, BSGeometry::skinInstance, BSGeometry::modelBound, NiTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLight, BSLight::AttachGeometry, BSShaderPropertyLightData, BSShaderPropertyLightData::PushLightListFence, BSShaderPropertyLightData::PopLightListFence: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::Function150f0c0, a_object, a_context, a_lights, a_option, NiBound::radiusBits, NiAVObject::kLightListAttached, NiChildArray150f0c0, NiChildArray150f0c0::items, NiChildArray150f0c0::capacity, NiChildArray150f0c0::count, NiChildArray150f0c0::effectiveCount, NiChildArray150f0c0::growBy, NiChildArray150f0c0::GetCount, NiChildArray150f0c0::GetAt, NiNode::children, NiSwitchNode::switchFlags, NiTransform::rotate, NiTransform::translate, NiTransform::scale: GUESS(low)
// NiRefObject::refCount, NiObjectNET::unk10, NiAVObject::unk3C, NiAVObject::unk40, NiAVObject::unk48, NiAVObject::unkF8, NiSwitchNode::unk12A, BSGeometry::unk138, BSShaderProperty::unk30, BSShaderProperty::unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFadeNode;
class BSGeometry;
class BSMultiBoundNode;
class NiNode;
class NiRTTI;
class NiSwitchNode;
class BSShaderPropertyLightData;

// A light; declared only for the one member function this unit calls (the CrashLogger
// layout is 0x140 bytes, none of which this unit reads).
class BSLight
{
public:
    void AttachGeometry(BSGeometry* a_geometry);  // callee
};

// The light list of a shader property; declared only for the member functions this unit
// calls (the CrashLogger layout is 0x28 bytes, none of which this unit reads).
class BSShaderPropertyLightData
{
public:
    void PushLightListFence();                     // callee
    void PopLightListFence(BSGeometry* a_geometry);  // callee
};

class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();   // 01

    std::uint32_t refCount;      // 08
    std::uint32_t unk0C;         // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject is 16 bytes");

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;           // 02
    virtual NiNode* AsNode();                        // 03
    virtual NiSwitchNode* AsSwitchNode();            // 04
    virtual BSFadeNode* AsFadeNode();                // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();    // 06
    virtual BSGeometry* AsGeometry();                // 07
};
static_assert(sizeof(NiObject) == 0x10, "NiObject adds no members");

class NiObjectNET : public NiObject
{
public:
    // name, controllers and extra data; not read here
    std::uint8_t unk10[0x20];
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET is 0x30 bytes");

struct NiTransform
{
    float rotate[9];     // 00
    float translate[3];  // 24
    float scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform is 0x34 bytes");

struct NiBound
{
    float center[3];  // 00
    union
    {
        float radius;              // 0C
        std::int32_t radiusBits;   // 0C
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound is 16 bytes");

class NiAVObject : public NiObjectNET
{
public:
    static constexpr std::uint32_t kHidden = 1u << 0;
    static constexpr std::uint32_t kLightListAttached = 1u << 22;

    // 30
    NiNode* parent;
    // 38
    std::uint32_t parentIndex;
    // 3C
    std::uint32_t unk3C;
    // 40, collision object
    void* unk40;
    // 48, local, world and previous world transforms
    NiTransform unk48[3];
    // E4
    NiBound worldBound;
    // F4
    std::uint32_t flags;
    // F8, user data, fade amount and update bookkeeping
    std::uint8_t unkF8[0x18];
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound sits at 0xE4");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags sit at 0xF4");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject is 0x110 bytes");

// The node's child list: an object array of smart pointers.
class NiChildArray150f0c0
{
public:
    virtual ~NiChildArray150f0c0();  // 00

    std::uint16_t GetCount() const { return count; }
    NiAVObject* GetAt(std::uint32_t a_index) const { return items[a_index]; }

    // 08
    NiAVObject** items;
    // 10
    std::uint16_t capacity;
    // 12
    std::uint16_t count;
    // 14
    std::uint16_t effectiveCount;
    // 16
    std::uint16_t growBy;
};
static_assert(sizeof(NiChildArray150f0c0) == 0x18, "the child array is 0x18 bytes");

class NiNode : public NiAVObject
{
public:
    // Attaches a null-terminated list of lights to every lit geometry below a_object,
    // following only the active child of switch nodes; false when a reached node is hidden,
    // has an empty bound or a_object is not a node.
    static bool Function150f0c0(NiAVObject* a_object, void* a_context, BSLight** a_lights, bool a_option);  // compared: 0x150f0c0

    // 110
    NiChildArray150f0c0 children;
};
static_assert(offsetof(NiNode, children) == 0x110, "children sit at 0x110");
static_assert(sizeof(NiNode) == 0x128, "NiNode is 0x128 bytes");

class NiSwitchNode : public NiNode
{
public:
    // 128
    std::uint16_t switchFlags;
    // 12A
    std::uint16_t unk12A;
    // 12C
    std::int32_t index;
    // 130
    float savedTime;
    // 134
    std::uint32_t revID;
    // 138, per-child revision array
    std::uint8_t childRevID[0x18];
};
static_assert(offsetof(NiSwitchNode, index) == 0x12C, "index sits at 0x12C");

class NiProperty : public NiObjectNET
{
};

class NiShadeProperty : public NiProperty
{
};

class BSShaderProperty : public NiShadeProperty
{
public:
    // 30, alpha, flags and render pass lists
    std::uint8_t unk30[0x40];
    // 70
    BSShaderPropertyLightData* lightData;
    // 78, material and the rest
    std::uint8_t unk78[0x10];
};
static_assert(offsetof(BSShaderProperty, lightData) == 0x70, "lightData sits at 0x70");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty is 0x88 bytes");

class BSGeometry : public NiAVObject
{
public:
    // Attaches each light of a null-terminated list to this geometry when its shader
    // property keeps a light list; reports success to the scene-graph walk.
    bool AttachLights(BSLight** a_lights)
    {
        BSShaderProperty* property = shaderProperty;
        if (property && property->lightData) {
            property->lightData->PushLightListFence();
            for (std::size_t j = 0; a_lights[j]; ++j) {
                a_lights[j]->AttachGeometry(this);
            }
            property->lightData->PopLightListFence(this);
            flags |= kLightListAttached;
        }
        return true;
    }

    // 110
    NiBound modelBound;
    // 120
    void* alphaProperty;
    // 128
    BSShaderProperty* shaderProperty;
    // 130
    void* skinInstance;
    // 138, renderer data, vertex description and type
    std::uint8_t unk138[0x20];
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "shaderProperty sits at 0x128");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry is 0x158 bytes");

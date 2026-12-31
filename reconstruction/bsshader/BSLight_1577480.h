// Source exposure: mixed (Fallout 3 sibling; community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSLight, BSLight::~BSLight, BSLight::Unk_02, BSLight::Unk_03, NiLight, NiAVObject, NiNode, BSGeometry, BSCullingProcess, BSMultiBoundRoom, BSPortalSharedNode, NiRTTI, x, y, z, GetRTTI, AsNode, AsGeometry, light, radius, center, worldBound, flags, children, portalStrict, objectNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::AttachSubtree, BSLight::AttachGeometry, BSPortalGraphEntry::FindVisibility, portalGraphEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLight, NiAVObject, NiNode, BSGeometry, BSCullingProcess, BSMultiBoundRoom, BSPortalSharedNode, BSPortalGraphEntry, NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, IsInRange, IsNodeVisible, PosAdjustState, posAdjust, g_renderMode, g_zeroPoint, g_posAdjustState, NiRTTI_NiDirectionalLight, NiRTTI_PortalTypeA, NiRTTI_PortalTypeB, worldTranslate, childrenSize, NiLight::Unk_00, NiLight::Unk_01, NiAVObject::Unk_00, NiAVObject::Unk_01, NiAVObject::Unk_04, NiAVObject::Unk_05, NiAVObject::Unk_06, unknown00, unknown08, unknown10, unknown50, unknownAC, unknownF8, unknown110, unknown120, unknown138: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp -- TestBit; independently reconstructed overlap, CC0-1.0.
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
#pragma once

#include <cmath>
#include <cstdint>
#include "declarations/NiRefObject.h"
#include "../gamebryo/nimain/NiPoint3_331c458.h"

class BSGeometry;
class BSMultiBoundRoom;
class BSPortalSharedNode;
class NiNode;
class NiRTTI;

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class NiLight
{
public:
    virtual void Unk_00();                   // 00
    virtual void Unk_01();                   // 01
    virtual const NiRTTI* GetRTTI() const;   // 02

    std::uint8_t unknown08[0x98];            // 08
    NiPoint3 worldTranslate;                 // A0
    std::uint8_t unknownAC[0x7C];            // AC
    NiPoint3 radius;                         // 128
};

struct PosAdjustState
{
    std::uint8_t unknown00[0x2E8];           // 00
    NiPoint3 posAdjust;                      // 2E8
};

extern const NiRTTI NiRTTI_NiDirectionalLight;
extern const NiRTTI NiRTTI_PortalTypeA;
extern const NiRTTI NiRTTI_PortalTypeB;
extern std::uint32_t g_renderMode;
extern const NiPoint3 g_zeroPoint;
extern PosAdjustState* g_posAdjustState;

class BSPortalGraphEntry
{
public:
    void* FindVisibility(BSMultiBoundRoom* a_room);
    void* FindVisibility(BSPortalSharedNode* a_node);
};

class BSCullingProcess
{
public:
    std::uint8_t unknown00[0x30190];         // 00
    BSPortalGraphEntry* portalGraphEntry;    // 30190
};

class NiAVObject
{
public:
    virtual void Unk_00();                   // 00
    virtual void Unk_01();                   // 01
    virtual const NiRTTI* GetRTTI() const;   // 02
    virtual NiNode* AsNode();                // 03
    virtual void Unk_04();                   // 04
    virtual void Unk_05();                   // 05
    virtual void Unk_06();                   // 06
    virtual BSGeometry* AsGeometry();        // 07

    std::uint8_t unknown08[0xDC];            // 08
    NiBound worldBound;                      // E4
    std::uint32_t flags;                     // F4
    std::uint8_t unknownF8[0x18];            // F8
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    std::uint64_t unknown110;                // 110
    NiAVObject** children;                   // 118
    std::uint16_t unknown120;                // 120
    std::uint16_t childrenSize;              // 122
};

class BSMultiBoundRoom : public NiNode
{
};

class BSPortalSharedNode : public NiNode
{
};

class BSLight : public NiRefObject
{
public:
    virtual ~BSLight();                      // 00
    virtual bool Unk_02(NiLight* a_light);   // 02
    virtual bool Unk_03();                   // 03

    void AttachGeometry(BSGeometry* a_geometry);
    void AttachSubtree(NiAVObject* a_object, BSCullingProcess* a_culling, bool a_arg3);  // compared: 0x1577480

    bool IsInRange(const NiBound& a_bound) const
    {
        NiLight* curLight = light;
        if (curLight->GetRTTI() == &NiRTTI_NiDirectionalLight) {
            return true;
        }
        const float dx = curLight->worldTranslate.x - a_bound.center.x;
        const float dy = curLight->worldTranslate.y - a_bound.center.y;
        const float dz = curLight->worldTranslate.z - a_bound.center.z;
        const NiPoint3& adjust = (g_renderMode == 0x16 || g_renderMode == 0x11)
            ? g_posAdjustState->posAdjust
            : g_zeroPoint;
        const float ax = dx + adjust.x;
        const float ay = dy + adjust.y;
        const float az = dz + adjust.z;
        const float dist = std::sqrt(ay * ay + ax * ax + az * az) - a_bound.radius;
        return dist < curLight->radius.x;
    }

    bool IsNodeVisible(NiNode* a_node, BSCullingProcess* a_culling) const
    {
        if (!a_culling || !portalStrict) {
            return true;
        }
        if (a_node->GetRTTI() == &NiRTTI_PortalTypeA) {
            if (a_culling->portalGraphEntry->FindVisibility(static_cast<BSMultiBoundRoom*>(a_node))) {
                return true;
            }
            return false;
        }
        if (a_node->GetRTTI() == &NiRTTI_PortalTypeB) {
            if (!a_culling->portalGraphEntry->FindVisibility(static_cast<BSPortalSharedNode*>(a_node))) {
                return false;
            }
        }
        return true;
    }

    std::uint8_t unknown10[0x37];            // 10
    bool portalStrict;                       // 47
    NiLight* light;                          // 48
    std::uint8_t unknown50[0xE0];            // 50
    NiAVObject* objectNode;                  // 130
    std::uint8_t unknown138[0x8];            // 138
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");

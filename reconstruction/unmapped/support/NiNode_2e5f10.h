// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiNode, NiNode::UpdateAddonNodeVisibility, TESDataHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNodeRTTI, AddonNodeInfo, NiNodeChild, g_bsValueNodeRTTI, g_dataHandler, GetRTTI, AsNode, GetAddonNode, IsKindOf, base, flags7A, flags, children, childrenCount, addonIndex, unk00, unk08, unkF8, unk120, unk124, Slot00, Slot01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

struct NiNodeRTTI
{
    const char* name;        // 00
    const NiNodeRTTI* base;  // 08
};
static_assert(offsetof(NiNodeRTTI, base) == 0x08, "NiNodeRTTI::base offset");

extern const NiNodeRTTI g_bsValueNodeRTTI;

struct AddonNodeInfo
{
    std::uint8_t unk00[0x7A];  // 00
    std::uint8_t flags7A;      // 7A
};
static_assert(offsetof(AddonNodeInfo, flags7A) == 0x7A, "AddonNodeInfo::flags7A offset");

class TESDataHandler
{
public:
    AddonNodeInfo* GetAddonNode(std::uint32_t a_index);
};

extern TESDataHandler* g_dataHandler;

class NiNodeChild
{
public:
    virtual ~NiNodeChild();
    virtual void Slot01();
    virtual const NiNodeRTTI* GetRTTI() const;  // 02 (0x10)
    virtual NiNode* AsNode();                   // 03 (0x18)
};

class NiNode : public NiNodeChild
{
public:
    inline bool IsKindOf(const NiNodeRTTI* a_target) const
    {
        for (const NiNodeRTTI* rtti = GetRTTI(); rtti != nullptr; rtti = rtti->base) {
            if (rtti == a_target) {
                return true;
            }
        }
        return false;
    }

    static bool UpdateAddonNodeVisibility(NiNode* a_node);  // compared: 0x2e5f10

    std::uint8_t unk08[0xEC];     // 008
    std::uint32_t flags;          // 0F4
    std::uint8_t unkF8[0x20];     // 0F8
    NiNodeChild** children;       // 118
    std::uint16_t unk120;         // 120
    std::uint16_t childrenCount;  // 122
    std::uint8_t unk124[0x08];    // 124
    std::uint32_t addonIndex;     // 12C
};
static_assert(offsetof(NiNode, flags) == 0xF4, "NiNode::flags offset");
static_assert(offsetof(NiNode, children) == 0x118, "NiNode::children offset");
static_assert(offsetof(NiNode, childrenCount) == 0x122, "NiNode::childrenCount offset");
static_assert(offsetof(NiNode, addonIndex) == 0x12C, "NiNode::addonIndex offset");

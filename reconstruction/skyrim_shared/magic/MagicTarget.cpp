// Source exposure: mixed (the listing of the pinned image; CrashLogger PDB names; names and declarations from community headers; sibling decompilation code from the Fallout 3 sibling).
// Code origin: original; target observations and labelled declarations. GetTargetStatsObject, IsInvulnerable, MagicTargetIsActor from community declarations.
// Adapted bodies: none; TestBit resembles momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0).
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// 0x17ee10 MagicTarget::GetTargetStatsObject
// 0x17ee30 MagicTarget::IsInvulnerable
// 0x17eea0 MagicTarget::MagicTargetIsActor
// 0x5d0e30 MagicTarget::sub_140552840
// 0x5d0db0 MagicTarget::DispelEffectsFromItem_1405527C0
// CI hash: 0x5d0db0 ?DispelEffectsFromItem_1405527C0@MagicTarget@@QEAAXPEAX_N@Z
// 0x5d1930 MagicTarget::Function5d1930
// CI hash: 0x5d1930 ?Function5d1930@MagicTarget@@QEAAMPEAX@Z
#include "MagicTarget.h"

// Test one bit of a flags word.
static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

static inline void VisitEffects(TargetEffectNode* node, EffectVisitor& visitor)
{
    std::uint32_t result = node && node->item ? 1 : 0;
    while (node && result == 1) {
        result = visitor.Accept(node->item);
        node = node->next;
    }
}

TESObjectREFR* MagicTarget::GetTargetStatsObject()
{
    return nullptr;
}

bool MagicTarget::IsInvulnerable()
{
    return false;
}

bool MagicTarget::MagicTargetIsActor() const
{
    return false;
}

void MagicTarget::sub_140552840(void* arg1, const std::uint32_t& arg2, void* arg3, void* arg4, std::uint32_t arg5)
{
    Sub140552840Visitor visitor(arg1, arg2, arg3, arg4, this, arg5);
    VisitEffects(GetActiveEffectList(), visitor);
}

// Dispel every listed effect that came from a_item, unless its bit 18 excludes it.
void MagicTarget::DispelEffectsFromItem_1405527C0(void* a_item, bool a_flag)
{
    if (!a_item)
        return;

    // A lone node without an item is the empty-list form, so the walk stops there.
    TargetEffectNode* node = GetActiveEffectList();
    while (node && (node->next || node->item))
    {
        TargetEffect* effect = node->item;
        node = node->next;
        if (!effect)
            continue;
        if (TestBit(effect->field7C, 18))
            continue;
        if (effect->field58 != a_item)
            continue;
        effect->Dispel(a_flag);
    }
}

// Return the value of the first listed effect whose Function5bb090 is a_item, or 0.
float MagicTarget::Function5d1930(void* a_item)
{
    for (TargetEffectNode* node = GetActiveEffectList(); node; node = node->next)
    {
        // A lone node without an item is the empty-list form, so the walk stops there.
        if (!node->next && !node->item)
            return 0.0f;

        TargetEffect* effect = node->item;
        if (effect && effect->Function5bb090() == a_item)
            return effect->Function5bb0a0();
    }
    return 0.0f;
}

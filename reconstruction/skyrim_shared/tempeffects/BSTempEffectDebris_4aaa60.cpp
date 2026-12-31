// Source exposure: mixed (community headers; sibling declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: from the pinned image listing; TrimExpired is adapted from the sibling decompilation through the merged unit unmapped/support/FreeFunction_4aaa10.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4aaa60 BSTempEffectDebris::Function4aaa60
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_f_o2.cpp:592
// Adapted bodies: TrimExpired, from src/f4staging/f4blk_140720000_f_o2.cpp (CC0-1.0), as Function4aaa10 in the merged unit unmapped/support/FreeFunction_4aaa10.cpp
// TrimExpired: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body, under a name of our own
// AddHead, DebrisList, kDebrisHolderIndex: GUESS(low)
#include "BSTempEffectDebris_4aaa60.h"

#include "bscore/BSList_874e0.h"

namespace
{
using DebrisList = BSList<BSTempEffectDebris*>;

// The place, among the children of a cell's 3D, of the node that holds the debris.
constexpr std::uint32_t kDebrisHolderIndex = 4;

// Puts an effect at the front of the list.
inline void AddHead(DebrisList& a_list, BSTempEffectDebris* a_effect)
{
    DebrisList::Node* node = a_list.AllocNode();
    node->element = a_effect;
    node->prev = nullptr;
    node->next = a_list.first;
    if (a_list.first) {
        a_list.first->prev = node;
    } else {
        a_list.last = node;
    }
    a_list.first = node;
    ++a_list.count;
}

// Marks the oldest effects, one for each the list holds above the limit.
inline void TrimExpired(DebrisList& a_list)
{
    const std::uint32_t count = a_list.count;
    if (count && count > g_value_20a6038) {
        std::int32_t excess = count - g_value_20a6038;
        for (DebrisList::Node* node = a_list.last; node && excess > 0; node = node->prev) {
            BSTempEffectDebris* effect = node->element;
            if (effect) {
                effect->unk41 = true;
                --excess;
            }
        }
    }
}
}

// Loads the debris model, hangs a copy of it in the cell and sets it going.
void BSTempEffectDebris::Function4aaa60(TESObjectREFR* a_source, const NiPoint3& a_position, const NiMatrix3& a_rotation,
    const NiPoint3& a_linearVelocity, const NiPoint3& a_angularVelocity, float a_scale, bool a_useCache)
{
    NiPointer<NiNode> model;
    BSModelDB::Demand(debrisFileName, model, BSModelDB::DBTraits::ArgsType());

    if (a_useCache) {
        if (g_tes32303b8) {
            g_tes32303b8->Function1a9080(model._ptr, debris3D);
        } else {
            debris3D = nullptr;
        }
    } else {
        NiCloningProcess cloning;
        debris3D = static_cast<NiAVObject*>(model->Clone(cloning));
    }

    if (!debris3D || !cell) {
        return;
    }

    NiNode* root = cell->GetCell3D();
    if (root) {
        NiAVObject* holder = root->GetChildAt(kDebrisHolderIndex);
        if (holder) {
            static_cast<NiNode*>(holder)->AttachChild(debris3D._ptr, true);
        }
    }

    debris3D->local.translate = a_position;
    debris3D->local.rotate = a_rotation;
    debris3D->SetScale(a_scale);
    Function4aa630(this, a_source);

    NiUpdateData data{ g_updateTime219e5f0, 1 };
    debris3D->UpdateObjectUpwards(data);
    debris3D->Function404e40(a_linearVelocity, true);
    debris3D->Function404f90(a_angularVelocity, true);
    g_processLists219e570->AddEffect(this);

    if (inList) {
        AddHead(g_debrisList20b2ed8, this);
        TrimExpired(g_debrisList20b2ed8);
    }
}

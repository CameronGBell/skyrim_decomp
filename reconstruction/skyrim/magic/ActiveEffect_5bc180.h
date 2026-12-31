// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names through the included headers).
// Code origin: declarations follow the cited sibling, those for 0x5bc3e0 the pinned image listing; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp:699
// ActiveEffect, LoadActiveEffect, LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESBoundObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateActiveEffect, g_text18f5cc0, UnkNN: GUESS(low) STANDIN; NN is the number of the virtual slot
// ActiveEffect::Function5d3e00, a_other: GUESS(low)
// InsertSorted, node, previous, inserted, added, a_list, a_item, TaskQueueInterface, TaskQueueInterface::Function668f70, a_effect, g_taskQueue3242650, LoadActiveEffects5bc3e0, a_effects: GUESS(low)
// BSSimpleList: from bscore/BSSimpleList.h, labelled there
#pragma once

#include "bscore/BSSimpleList.h"
#include "skyrim/magic/MagicItem_5bc180.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"

class Actor;
class TESBoundObject;

class ActiveEffect
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void LoadGame(BGSLoadFormBuffer* a_buffer);  // 09
    virtual void Unk0A();
    virtual void Unk0B(BGSLoadFormBuffer* a_buffer);  // 0B

    // Orders this effect against another one: zero or less puts it in front.
    std::int32_t Function5d3e00(ActiveEffect* a_other);  // callee at 0x5d3e00

    static ActiveEffect* LoadActiveEffect(BGSLoadFormBuffer* a_buffer);
};

// Makes the active effect object that fits the archetype of the effect.
ActiveEffect* CreateActiveEffect(Actor* a_caster, std::int32_t a_castingSource, MagicItem* a_spell, EffectItem* a_effect,
                                 TESBoundObject* a_source, bool a_wornEnchantment);  // callee at 0x5d0c20

extern const char g_text18f5cc0[];  // data at 0x18f5cc0

// Puts an item in front of the first one that it does not order after, else at the end of the list.
template <class T>
inline void InsertSorted(BSSimpleList<T>* a_list, T a_item)
{
    BSSimpleList<T>* node = a_list;
    BSSimpleList<T>* previous = nullptr;
    bool             inserted = false;
    do {
        if (inserted) {
            break;
        }
        if (!node->m_item) {
            node->m_item = a_item;
            inserted = true;
        } else if (a_item->Function5d3e00(node->m_item) <= 0) {
            if (!previous) {
                a_list->AddHead(a_item);
            } else {
                BSSimpleList<T>* const added = new BSSimpleList<T>(a_item);
                previous->m_pkNext = added;
                added->m_pkNext = node;
            }
            inserted = true;
        } else if (!node->m_pkNext) {
            node->m_pkNext = new BSSimpleList<T>(a_item);
            inserted = true;
        }
        previous = node;
        node = node->m_pkNext;
    } while (node);
}

// The queue of work for later.
class TaskQueueInterface
{
public:
    void Function668f70(ActiveEffect* a_effect);  // callee at 0x668f70
};

extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

void LoadActiveEffects5bc3e0(BGSLoadFormBuffer* a_buffer, BSSimpleList<ActiveEffect*>* a_effects);  // compared: 0x5bc3e0

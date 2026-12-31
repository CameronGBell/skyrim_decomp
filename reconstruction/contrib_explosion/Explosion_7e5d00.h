// Source exposure: mixed (the pinned image listing; the private FO4 sibling, through the merged bscore/BSSimpleList.h; CrashLogger PDB names and layouts; the executable's run-time type information; community declarations, names only; the Fallout 4 sibling, named by the origin check only; the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing, except the adapted body named below; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::PushFront has the body of BSSimpleList::AddHead of the merged bscore/BSSimpleList.h (without its node-maker callback), which that header adapted from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112 (author-permission). Otherwise none known. The origin check reports BSSimpleList::operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Explosion: EXE_RTTI
// Explosion::FindTargets: CRASHLOGGER_PDB(59818@2026.10.24); the caller, named here only
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, one class here for the list and its node
// Function7e5d00, ExplosionTarget7e5d00, ExplosionTarget7e5d00::handle, ExplosionTarget7e5d00::flags, ExplosionTarget7e5d00::hits, HitRecord7e5d00, IsFlagSet, SetFlag, kFirstFlag, kSecondFlag, kMemoryContext, Explosion::targets, BSSimpleList::IsEmptyNode, a_ref, a_first, a_second, a_index, a_set, a_item, a_size, Explosion::unkA0, Explosion::unkCC, Explosion::unkD8: GUESS(low)
// BSSimpleList::PushFront: SIBLING(fo4-private@1b765c70, author-permission); the body is the AddHead of the merged bscore/BSSimpleList.h, see Adapted bodies; the name PushFront is a guess
// TESObjectREFR, ObjectRefHandle, MakeRefHandle, BSPointerHandle, MemoryManager: from skyrim_shared/refs/TESObjectREFR_194880.h and the headers it includes, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// 0x7e5d00 Explosion::Function7e5d00
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../skyrim_shared/refs/TESObjectREFR_194880.h"

// A singly linked list whose head node is stored inline.
template <class T>
class BSSimpleList
{
public:
    // Nodes come from the game heap; a node that cannot be had is a null one.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSSimpleList() : item(nullptr), next(nullptr) {}
    // A node that holds one item and ends the list.
    BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}

    // True when the node holds no item and no node follows it.
    bool IsEmptyNode() const { return !next && !item; }

    // Puts a non-null item in front of the list.
    void PushFront(const T& a_item)
    {
        if (a_item) {
            if (item) {
                BSSimpleList* node = new BSSimpleList(item);
                node->next = next;
                next = node;
                item = a_item;
            } else {
                item = a_item;
            }
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// A time recorded for one key of a target; its own unit is skyrim's 0x7e8940.
struct HitRecord7e5d00;

// A reference the explosion reaches, with what has happened to it so far.
struct ExplosionTarget7e5d00
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ExplosionTarget7e5d00() : handle(), flags(0) {}

    // Whether the flag with this bit index is set.
    bool IsFlagSet(std::uint32_t a_index) const { return (flags >> a_index) & 1; }

    // Sets or clears the flag with this bit index.
    void SetFlag(std::uint32_t a_index, bool a_set)
    {
        if (a_set) {
            flags |= 1u << a_index;
        } else {
            flags &= ~(1u << a_index);
        }
    }

    ObjectRefHandle                handle;  // 00
    std::uint32_t                  flags;   // 04
    BSSimpleList<HitRecord7e5d00*> hits;    // 08
};
static_assert(sizeof(ExplosionTarget7e5d00) == 0x18, "ExplosionTarget7e5d00 size");

class Explosion : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x60;
    static constexpr std::uint32_t kFirstFlag = 0;
    static constexpr std::uint32_t kSecondFlag = 1;

    // The target entry of the reference, made when there is none; the two flags are set when asked for. compared: 0x7e5d00
    ExplosionTarget7e5d00* Function7e5d00(TESObjectREFR* a_ref, bool a_first, bool a_second);

    std::uint64_t                        unkA0[0x5];  // A0
    BSSimpleList<ExplosionTarget7e5d00*> targets;     // C8
    std::uint64_t                        unkD8[0xE];  // D8
};
static_assert(offsetof(Explosion, targets) == 0xC8, "Explosion::targets offset");
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

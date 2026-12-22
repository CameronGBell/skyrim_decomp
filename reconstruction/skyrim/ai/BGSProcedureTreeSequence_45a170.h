// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeSequence, BGSProcedureTreeSimultaneous, BGSProcedureTreeStacked, IProcedureTreeItem: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables
// BGSProcedureTreeBranch: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base whose constructor is called, with the 0x30-byte size of the community header
// unk08, unk30, unk38, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem();
};

class BGSProcedureTreeBranch : public IProcedureTreeItem
{
public:
    BGSProcedureTreeBranch();  // callee at 0x456a90

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(BGSProcedureTreeBranch) == 0x30, "BGSProcedureTreeBranch size");

// A branch with no members of its own.
class BGSProcedureTreeSequence : public BGSProcedureTreeBranch
{
public:
    // Adds nothing to the branch.
    BGSProcedureTreeSequence() {}
};
static_assert(sizeof(BGSProcedureTreeSequence) == 0x30, "the allocation size the creator requests");

// A branch with two more fields.
class BGSProcedureTreeSimultaneous : public BGSProcedureTreeBranch
{
public:
    // Starts with both fields clear.
    BGSProcedureTreeSimultaneous() :
        unk30(0),
        unk38(0)
    {
    }

    std::uint64_t unk30;  // 30
    std::uint8_t  unk38;  // 38
};
static_assert(sizeof(BGSProcedureTreeSimultaneous) == 0x40, "the allocation size the creator requests");

// A branch with no members of its own.
class BGSProcedureTreeStacked : public BGSProcedureTreeBranch
{
public:
    // Adds nothing to the branch.
    BGSProcedureTreeStacked() {}
};
static_assert(sizeof(BGSProcedureTreeStacked) == 0x30, "the allocation size the creator requests");

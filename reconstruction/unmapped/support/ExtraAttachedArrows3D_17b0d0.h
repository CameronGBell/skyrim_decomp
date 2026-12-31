// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information; through bscore/BSTArray_ce0a20.h, sibling game-code names and bodies and 2013 map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAttachedArrows3D, BSExtraData: EXE_RTTI STANDIN; partial views, as the merged headers do not declare this array
// BSExtraData::next, GetType, IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAttachedArrows3D::ExtraAttachedArrows3D, DataItem, data, nextStorage, oldestStorage, arrow3D, timeStamp, source: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, NiPointer, NiRefObject: from the included headers, labelled there
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only its counted base matters here
// a_count, ExtraAttachedArrows3D::operator new: GUESS(low)
// ExtraAttachedArrows3D::Function18a010: GUESS(low); a placeholder name and prototype, the same as in the merged skyrim_shared/extradata/ExtraAttachedArrows3D_18a010.h, whose view of the class cannot be included beside this one
// ArrowModel, ArrowProjectile, a_model, a_projectile, size: GUESS(low) STANDIN; declared only
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 resembles BSExtraData::BSExtraData (origin check, MIT)
// Community source: powerof3/CommonLibSSE@654e55f src/RE/B/BSExtraData.cpp:9 resembles BSExtraData::BSExtraData (origin check, GPL-3.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:2473 resembles BSExtraData::BSExtraData (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400828f0.cpp:476 resembles BSExtraData::BSExtraData (origin check, CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/Shared/ExtraData/ExtraDataList.h:19 resembles BSExtraData::BSExtraData (origin check, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../gamebryo/nimain/NiPointer.h"

class BGSProjectile;
class ArrowModel;
class ArrowProjectile;

class NiAVObject : public NiRefObject
{
};

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();                                    // 00
    virtual std::uint32_t GetType() const = 0;                 // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The arrows that stick in a reference.
class ExtraAttachedArrows3D : public BSExtraData
{
public:
    struct DataItem
    {
        DataItem() : timeStamp(0), source(nullptr) {}

        NiPointer<NiAVObject> arrow3D;    // 00
        std::uint64_t         timeStamp;  // 08
        BGSProjectile*        source;     // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "DataItem size");

    static void* operator new(std::size_t size);

    explicit ExtraAttachedArrows3D(std::uint32_t a_count);  // compared: 0x17b0d0

    // guess: stores an arrow in the next slot.
    void Function18a010(ArrowModel* a_model, ArrowProjectile* a_projectile);  // callee at 0x18a010
    ~ExtraAttachedArrows3D() override;                      // 00
    std::uint32_t GetType() const override;                 // 01
    bool          IsNotEqual(const BSExtraData* a_rhs) const override;  // 02

    BSTArray<DataItem, BSTArrayHeapAllocator> data;           // 10
    std::uint16_t                             nextStorage;    // 28
    std::uint16_t                             oldestStorage;  // 2A
};
static_assert(offsetof(ExtraAttachedArrows3D, data) == 0x10, "ExtraAttachedArrows3D::data offset");
static_assert(offsetof(ExtraAttachedArrows3D, nextStorage) == 0x28, "ExtraAttachedArrows3D::nextStorage offset");
static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "ExtraAttachedArrows3D size");

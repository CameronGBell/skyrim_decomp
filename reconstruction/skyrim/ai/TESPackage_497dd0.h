// Source exposure: mixed (the image's run-time type information; merged headers with CommonLibSSE-NG declarations and CrashLogger PDB names; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: the class layout follows the merged header skyrim/ai/TESPackage_49d500.h; the function is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage: EXE_RTTI STANDIN; only the location is declared, the merged headers of the class have it without a constructor or a copy
// PackageLocation: EXE_RTTI
// PackageLocation::operator new, PackageLocation::CopyFrom, PackageLocation::unk09, PackageLocation::unk0A, PackageLocation::Data, PackageLocation::Data::unk00, a_size, a_other, a_flag: GUESS(low)
// TESPackage::SetPackageLocation, TESPackage::unk00, TESPackage::packLoc, a_location: GUESS(low); packLoc as in the merged header
// Adapted bodies: as named in the .cpp file. The origin check also reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:24 resembles PackageLocation::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, PackageLocation::locType, PackageLocation::rad, PackageLocation::data, PackageLocation::Data::object, PackageLocation::Data::refHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESForm;

// A place a package works with: the kind of place, a radius and what it refers to.
class PackageLocation
{
public:
    // The engine heap. throw(): the allocator reports failure with a null pointer.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PackageLocation();                                           // callee at 0x4a3370
    virtual ~PackageLocation();                                  // 00
    void CopyFrom(const PackageLocation* a_other, bool a_flag);  // callee at 0x4a37a0

    // What the location refers to; its type tells which member holds.
    union Data
    {
        TESForm*      object;     // 0
        std::uint32_t refHandle;  // 0
        std::uint64_t unk00;      // 0
    };

    std::uint8_t  locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    Data          data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

class TESPackage
{
public:
    void SetPackageLocation(const PackageLocation* a_location);  // compared: 0x497dd0

    std::uint8_t     unk00[0x38];  // 00
    PackageLocation* packLoc;      // 38
};
static_assert(offsetof(TESPackage, packLoc) == 0x38, "TESPackage::packLoc offset");

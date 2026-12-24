// Source exposure: mixed (the pinned image listing and its RTTI; community headers through the merged headers included).
// Code origin: adapted from the merged unit skyrim/ai/TESAmbushPackageData_49eb10 (0x49eb10): same body on another package data class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESEatPackageData_4a0830, PackageLocation_4a3370: EXE_RTTI; there without the suffixes. The table of TESEatPackageData holds this function in slot 5, and the constructor at 0x4a3370 stores the table of PackageLocation
// TESPackageData, TESPackageData::LoadGame, BGSLoadFormBuffer, BGSLoadGameBuffer::LoadDataEndian: from the merged header GuardPackageData_7bbaf0.h, labelled there; it declares all six slots
// PackageLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the merged header BGSPackageDataLocation_44df70.h
// PackageLocation_4a3370::locType, PackageLocation_4a3370::rad, PackageLocation_4a3370::data: GUESS(low); the names CommonLibSSE-NG gives the members of PackageLocation, where data is a union of a form and a reference handle
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: from the merged header MemoryManager.h, labelled there
// PackageLocation_4a3370::LoadGame, PackageLocation_4a3370::operator new, TESEatPackageData_4a0830::location: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "BGSPackageDataLocation_44df70.h"
#include "GuardPackageData_7bbaf0.h"

// A place a package works with: the kind of place, a radius and what it refers to. This is PackageLocation itself; the
// merged class, used as the base here, has the four virtual functions but no members, allocation or load function.
class PackageLocation_4a3370 : public PackageLocation
{
public:
    // The engine heap. throw(): the allocator reports failure with a null pointer.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PackageLocation_4a3370();  // callee at 0x4a3370

    // Reads the kind, the radius and the reference back from a save.
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x4a5460

    std::uint8_t  locType;  // 08
    std::uint32_t rad;      // 0C
    void*         data;     // 10
};
static_assert(offsetof(PackageLocation_4a3370, rad) == 0x0C, "PackageLocation_4a3370::rad offset");
static_assert(sizeof(PackageLocation_4a3370) == 0x18, "PackageLocation_4a3370 size");

// TESEatPackageData; the merged header unmapped/leaves/TESEatPackageData_4a08d0.h declares that class with the
// destructor as its only virtual function, so it has no slot for LoadGame.
class TESEatPackageData_4a0830 : public TESPackageData
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 05, compared: 0x4a0830

    PackageLocation_4a3370* location;  // 08
};
static_assert(offsetof(TESEatPackageData_4a0830, location) == 0x08, "TESEatPackageData_4a0830::location offset");
static_assert(sizeof(TESEatPackageData_4a0830) == 0x10, "TESEatPackageData_4a0830 size");

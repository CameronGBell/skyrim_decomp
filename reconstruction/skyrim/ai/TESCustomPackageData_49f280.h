// Source exposure: mixed (pinned image listing; CrashLogger PDB layout and names; sibling source f4_decomp, only named by the origin check).
// Code origin: original, from the pinned image listing; names and layout from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TESCustomPackageData, GetProcedureTree, procedureTree, templateParent, IProcedureTreeItem, TESPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCustomPackageData, unk00, unk08, unk10, unk18, unk28, unk38: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_0_o2.cpp:195 resembles TESCustomPackageData::GetProcedureTree (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct IProcedureTreeItem;
class TESCustomPackageData;

class TESPackage
{
public:
    TESCustomPackageData* GetCustomPackageData() const;  // the sibling unit types this as TESPackageData*; the base sits at offset 0
};

class TESCustomPackageData
{
public:
    IProcedureTreeItem* GetProcedureTree();

    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    IProcedureTreeItem* procedureTree;  // 20
    std::uint64_t unk28;                // 28
    TESPackage* templateParent;         // 30
    std::uint64_t unk38;                // 38
};
static_assert(offsetof(TESCustomPackageData, procedureTree) == 0x20, "procedureTree offset");
static_assert(offsetof(TESCustomPackageData, templateParent) == 0x30, "templateParent offset");
static_assert(sizeof(TESCustomPackageData) == 0x40, "TESCustomPackageData size");

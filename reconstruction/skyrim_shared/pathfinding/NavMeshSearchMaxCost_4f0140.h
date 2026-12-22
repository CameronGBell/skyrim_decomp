// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchMaxCost, BSNavmeshSearch: EXE_RTTI
// unk08, unk1B0, unk1B8, unk1C0, unk1C8, unk1CC, a_unk1B0, a_unk1C0, a_unk1B8: GUESS(low); the members are named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// The base; its own layout is not spelled out.
class BSNavmeshSearch
{
public:
    BSNavmeshSearch();
    virtual ~BSNavmeshSearch();

    std::uint8_t unk08[0x1A8];  // 08
};
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");

// A navmesh search that gives up past a cost.
class NavMeshSearchMaxCost : public BSNavmeshSearch
{
public:
    NavMeshSearchMaxCost(std::uint64_t a_unk1B0, std::uint64_t a_unk1C0, std::uint64_t a_unk1B8);
    ~NavMeshSearchMaxCost() override;

    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint32_t unk1C8;  // 1C8
    bool          unk1CC;  // 1CC
};

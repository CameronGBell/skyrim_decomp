// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAttachedArrows3D, ExtraAttachedArrows3D::IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAttachedArrows3D::IsNotEqual: the CrashLogger PDB calls it IsEqual, but it returns true for a difference, as the community virtual does
// Unk18B090Entry, field00, field08, field10, entries, count, nextStorage, oldestStorage: GUESS(low); layout stand-ins read from the listing and the PDB form
#pragma once

#include <cstdint>
#include <cstddef>

#include "BSExtraData.h"

struct Unk18B090Entry
{
    void* field00;  // 00
    void* field08;  // 08
    void* field10;  // 10

    bool operator==(const Unk18B090Entry& a_rhs) const { return field00 == a_rhs.field00 && field08 == a_rhs.field08; }
};

class ExtraAttachedArrows3D : public BSExtraData
{
public:
    bool IsNotEqual(const BSExtraData* a_rhs) const override;  // compared: 0x18b090

    Unk18B090Entry* entries;     // 10
    std::uint64_t unk18;  // 18
    std::uint32_t count;         // 20
    std::uint32_t unk24;         // 24
    std::uint16_t nextStorage;   // 28
    std::uint16_t oldestStorage; // 2A
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "ExtraAttachedArrows3D size");

// Source exposure: mixed (binary-analysis; sibling sources).
// Code origin: original reconstruction from pinned-image observations.
// Adapted bodies: none known. The origin check reports BSMultiBound::RegisterStreamables as similar to the sibling bodies cited below (CC0-1.0); the draft states it was written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/niconsolepersistentsrctexturerendererdata_od_variant_ob1_variant.cpp:49
// SPDX-License-Identifier: CC0-1.0
// NiStream, BSMultiBoundShape, BSMultiBound: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBound::RegisterStreamables, BSMultiBound::data, BSMultiBound::unk10: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBound::unk14: GUESS(low)
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiObject.h"

class NiStream;

class BSMultiBoundShape : public NiObject
{
};

class BSMultiBound : public NiObject
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;

    std::uint32_t unk10;
    std::uint32_t unk14;
    BSMultiBoundShape* data;
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "data offset");
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

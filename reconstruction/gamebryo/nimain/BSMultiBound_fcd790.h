// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// NiObject, BSMultiBoundShape, BSMultiBound: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::SaveBinary, BSMultiBound::SaveBinary, BSMultiBound::data, BSMultiBound::unk10: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBound::unk14: GUESS(low)
// NiStream::SaveLinkID: from gamebryo/nimain/NiStream_f06bd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../declarations/NiRefObject.h"
#include "NiStream_f06bd0.h"

class NiObject;

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    void SaveBinary(NiStream& a_stream);
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class BSMultiBoundShape : public NiObject
{
};

class BSMultiBound : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream);

    std::uint32_t unk10;
    std::uint32_t unk14;
    BSMultiBoundShape* data;
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "data offset");
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

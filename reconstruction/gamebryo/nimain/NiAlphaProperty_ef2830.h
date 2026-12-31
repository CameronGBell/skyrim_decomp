// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAlphaProperty, NiProperty, alphaFlags, alphaThreshold, iStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadValue: GUESS(low); through gamebryo/nimain/NiStream_f06bd0.h
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiAlphaProperty::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiStream_f06bd0.h"

class NiStream;

static_assert(sizeof(NiBinaryStream) == 0x20, "stream footprint");

static_assert(offsetof(NiStream, iStr) == 0x298, "input stream offset");

class NiProperty
{
public:
    virtual ~NiProperty();                   // 00
    virtual void LoadBinary(NiStream& a_stream);  // 12

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(NiProperty) == 0x30, "property footprint");

class NiAlphaProperty : public NiProperty
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xef2830

    std::uint16_t alphaFlags;     // 30
    std::uint8_t alphaThreshold;  // 32
};
static_assert(offsetof(NiAlphaProperty, alphaFlags) == 0x30, "alpha flags offset");
static_assert(offsetof(NiAlphaProperty, alphaThreshold) == 0x32, "alpha threshold offset");
static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty size");

// Source exposure: mixed (pinned-image observations; community declarations).
// Code origin: original; target observations and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatInterpolator, SaveBinary, floatValue, floatData: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLinkID, oStr, _absoluteCurrentPos, _writeFn: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiKeyBasedInterpolator, NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>
#include "../gamebryo/nimain/NiStream_f06bd0.h"
class NiObject;
class NiKeyBasedInterpolator
{
public:
    void SaveBinary(NiStream&);
    std::uint8_t unk00[0x18];
};
class NiFloatInterpolator : public NiKeyBasedInterpolator
{
public:
    void SaveBinary(NiStream&);
    float floatValue;
    std::uint32_t pad1C;
    NiObject* floatData;
};

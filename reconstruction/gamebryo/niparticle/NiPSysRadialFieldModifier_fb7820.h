// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysRadialFieldModifier, NiPSysFieldModifier::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysFieldModifier, oStr, _absoluteCurrentPos, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiPSysRadialFieldModifier::SaveBinary (compared as Functionfb7820 in the task), radialType, NiPSysFieldModifier::pad00, SaveStreamValue: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiStream_f06bd0.h"

template <class T>
inline void SaveStreamValue(NiStream& a_stream, const T& a_value)
{
    NiBinaryStream* const out = a_stream.oStr;
    std::uint32_t         componentSize = sizeof(T);
    out->_absoluteCurrentPos += out->_writeFn(out, &a_value, sizeof(T), &componentSize, 1);
}

class NiPSysFieldModifier
{
public:
    void SaveBinary(NiStream& a_stream);

    std::uint8_t pad00[0x50];
};

class NiPSysRadialFieldModifier : public NiPSysFieldModifier
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0xfb7820

    std::int32_t radialType;  // 50
};

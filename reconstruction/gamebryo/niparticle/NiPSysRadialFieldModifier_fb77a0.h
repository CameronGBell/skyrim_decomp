// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysRadialFieldModifier, NiPSysFieldModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// iStr, _absoluteCurrentPos, _readFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nigeometry.cpp:1407 (LoadStreamValue resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// LoadBinary: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// radialType, NiPSysFieldModifier::unk00, LoadStreamValue: GUESS(low)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// ReadFn, WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included gamebryo/nimain/NiStream_f06bd0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiStream_f06bd0.h"

static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr position");

// Reads one value of type T from the stream's input and advances the stream position.
template <class T>
inline void LoadStreamValue(NiStream& a_stream, T& a_value)
{
    NiBinaryStream* const in = a_stream.iStr;
    std::uint32_t         componentSize = sizeof(T);
    in->_absoluteCurrentPos += in->_readFn(in, &a_value, sizeof(T), &componentSize, 1);
}

class NiPSysFieldModifier
{
public:
    void LoadBinary(NiStream& a_stream);

    std::uint8_t unk00[0x50];
};

class NiPSysRadialFieldModifier : public NiPSysFieldModifier
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0xfb77a0

    std::int32_t radialType;  // 50
};
static_assert(offsetof(NiPSysRadialFieldModifier, radialType) == 0x50, "radialType position");

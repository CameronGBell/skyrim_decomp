// Source exposure: mixed (FO4 PDB, community declarations, executable RTTI).
// Code origin: declarations and layout reconstruction using the labelled sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysStripUpdateModifier: EXE_RTTI
// NiPSysModifier, SaveBinary, oStr, _absoluteCurrentPos, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fUpdateDeltaTime: SYMBOLS(fo4-pdb)
// NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only accessed fields are represented.
// unknown00: GUESS(low); unrepresented storage.
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included gamebryo/nimain/NiStream_f06bd0.h
#pragma once
#include <cstddef>
#include <cstdint>
#include "../nimain/NiStream_f06bd0.h"

class NiPSysModifier
{
public:
    void SaveBinary(NiStream& stream);
    unsigned char unknown00[0x30];
};
class BSPSysStripUpdateModifier : public NiPSysModifier
{
public:
    void SaveBinary(NiStream& stream);
    float fUpdateDeltaTime;
};
static_assert(offsetof(BSPSysStripUpdateModifier, fUpdateDeltaTime) == 0x30, "update interval offset");
static_assert(offsetof(NiStream, oStr) == 0x2A0, "output stream offset");
static_assert(offsetof(NiBinaryStream, _writeFn) == 0x18, "write callback offset");

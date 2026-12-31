// Source exposure: mixed (community headers; compared functions from the pinned image; sibling symbol-file names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// NiGeometryData, RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(fo4-pdb)
// NiStream, NiAdditionalGeometryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// additionalGeomData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// geometryPad: GUESS(low); padding the function does not use
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiObject.h"

class NiStream;

class NiAdditionalGeometryData : public NiObject
{
};

class NiGeometryData : public NiObject
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;

    unsigned char geometryPad[0x48];
    NiAdditionalGeometryData* additionalGeomData;
};
static_assert(offsetof(NiGeometryData, additionalGeomData) == 0x58, "additionalGeomData offset");

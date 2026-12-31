// Source exposure: mixed (community headers; compared functions from the pinned image; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlr, NiPSysModifierCtlr, NiInterpolator, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the virtual slot, the 0x60 member and sizes the body needs
// NiPSysEmitterCtlr::RegisterStreamables: SYMBOLS(fo4-pdb); the FO4 prototype takes the stream by reference, the base implementation is reached by a qualified call
// visibilityInterpolator, unknown10: GUESS(low); placeholders that fill the layout
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
// NiObject::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject.h
#pragma once

#include <cstdint>
#include "../nimain/NiObject.h"

class NiStream;

class NiInterpolator : public NiObject
{
public:
};

class NiPSysModifierCtlr : public NiObject
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A

    std::uint8_t unknown10[0x50];  // 10
};

class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A, compared: 0xf9a880

    NiInterpolator* visibilityInterpolator;  // 60
};

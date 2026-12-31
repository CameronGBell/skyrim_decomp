// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// NiControllerSequence, NiObject: EXE_RTTI
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiControllerSequence::InterpArrayItem, interpolator, interpCtlr, blendInterp, blendIdx, NiStream::SaveLinkID, NiBinaryStream::_writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::InterpArrayItem::SaveBinary, field19, unk1A: GUESS(low)
// NiStream::oStr, NiBinaryStream::_absoluteCurrentPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
#pragma once

#include <cstdint>
#include "../nimain/NiStream_f06bd0.h"

class NiObject;

class NiControllerSequence
{
public:
    struct InterpArrayItem
    {
        void SaveBinary(NiStream& a_stream);

        // 00
        NiObject* interpolator;
        // 08
        NiObject* interpCtlr;
        // 10
        void* blendInterp;
        // 18
        std::uint8_t blendIdx;
        // 19
        std::uint8_t field19;
        // 1A
        std::uint8_t unk1A[0x6];
    };
    static_assert(0x20 == sizeof(InterpArrayItem), "interp array item size");
};

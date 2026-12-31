// Source exposure: mixed (pinned image, community and sibling headers, symbol and CrashLogger names).
// Code origin: follows gamebryo/nianimation/NiControllerManager_f4f100.h and the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream: EXE_RTTI
// NiBinaryStream, _absoluteCurrentPos, _readFn, _writeFn, iStr, oStr, SaveLinkID, LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadSequenceLinks, ResolveLinkID, Read, Write, unk08, unk0C: GUESS(low) STANDIN; link block followed by a resolved palette.
// Adapted bodies: Read and Write follow gamebryo/nimain/NiStreamValue.h (MIT).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:29 resembles NiBinaryStream::Read (similarity reported after drafting, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niboolinterpolator.cpp:678 resembles NiBinaryStream::Read (similarity reported after drafting, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitransform.cpp:25 resembles NiBinaryStream::Write (similarity reported after drafting, CC0-1.0)
#pragma once

#include "NiControllerManager_f4f270.h"

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();

    // Read one component and advance the absolute position by the amount transferred.
    template <class T>
    void Read(T& value)
    {
        std::uint32_t width = sizeof(T);
        _absoluteCurrentPos += _readFn(this, &value, sizeof(T), &width, 1);
    }

    // Write one component and account for partial writes.
    template <class T>
    void Write(const T& value)
    {
        std::uint32_t width = sizeof(T);
        _absoluteCurrentPos += _writeFn(this, &value, sizeof(T), &width, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn* _readFn;                    // 10
    WriteFn* _writeFn;                  // 18
};

class NiStream
{
public:
    virtual ~NiStream();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void SaveLinkID(const NiObject* object);  // 0C

    void ReadSequenceLinks();   // callee at 0xee51a0
    NiObject* ResolveLinkID();  // callee at 0xee5310

    std::uint8_t unk08[0x290];  // 08
    NiBinaryStream* iStr;       // 298
    NiBinaryStream* oStr;       // 2A0
};

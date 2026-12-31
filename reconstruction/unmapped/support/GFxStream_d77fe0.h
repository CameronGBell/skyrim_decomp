// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; community declarations and the sources of the included thirdparty/scaleform/GString_cff530.h, labelled there; the CrashLogger name of the class).
// Code origin: the destructor of GFxStream is written from the pinned image listing, after the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxStream::~GFxStream, from src/f4staging/f4blk_1422f0000_a_o2.cpp (0x1422fa020) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_a_o2.cpp:8
// GFxStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unmapped/support/GFxStream_d77e00.h
// GFxLogBase, IsVerboseActionErrors, GFxState, GFxParseControl, log, parseControl, parseFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged thirdparty/scaleform/GFxLoadProcess_df6fd0.h
// file, currentByte, unusedBits, fileName: GUESS(low); as in the merged unmapped/support/GFxStream_d77e00.h; that the file is counted this way is a guess
// unk38: GUESS(low)
// GString: from thirdparty/scaleform/GString_cff530.h, labelled there
// GFxStream::~GFxStream: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// GPtr, GRefCountImpl: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GString_cff530.h"

class GFxState;
class GFxParseControl;

// The messages that a class can write to the log.
// RULE-EXCEPTION: R1, declared again: the merged header of this template also declares GFxStream, without this base class.
template <class Derived>
class GFxLogBase
{
public:
    // Nothing of its own to release.
    virtual ~GFxLogBase() {}                                     // 00
    // Tells whether script errors are written out in full.
    virtual bool IsVerboseActionErrors() const;  // 01
};

// The reader of a movie file, with the bytes it has buffered.
// RULE-EXCEPTION: R1, partial view: CommonLibSSE-NG declares GFxStream with the base GFxLogBase<GFxStream>, which the merged views leave out.
class GFxStream : public GFxLogBase<GFxStream>
{
public:
    ~GFxStream() override;  // compared: 0xd77fe0

    GFxState*           log;            // 08
    GFxParseControl*    parseControl;   // 10
    std::uint32_t       parseFlags;     // 18
    GPtr<GRefCountImpl> file;           // 20
    std::uint8_t        currentByte;    // 28
    std::uint8_t        unusedBits;     // 29
    GString             fileName;       // 30
    std::uint8_t        unk38[0x238];   // 38
};
static_assert(sizeof(GFxStream) == 0x270, "GFxStream size");

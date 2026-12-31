// Source exposure: mixed (the public Fallout 4 sibling decompilation; the public FNV sibling only as a resemblance the origin check reports, not opened; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_5_o2.cpp:685
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystem/console/bsfile_console.cpp:19 resembles BSFile::Seek (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSFile::Seek, NiFile::Seek: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// trueFilePos: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFile, NiFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSize, the numbered slots: GUESS(low); the community header leaves slot 0A unnamed
// a_offset, a_origin, openMode, unk08, unk44, unk174, g_seekSet1a41400, g_seekCurrent1a41404, g_seekEnd1a41408: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The three origins a seek can start from.
extern const std::int32_t g_seekSet1a41400;      // data at 0x1a41400
extern const std::int32_t g_seekCurrent1a41404;  // data at 0x1a41404
extern const std::int32_t g_seekEnd1a41408;      // data at 0x1a41408

// The merged classes of this name leave out the slot this function calls or the members it uses.
class NiFile
{
public:
    virtual ~NiFile();       // 00
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03
    virtual void Slot04();   // 04
    virtual void Slot05();   // 05
    virtual void Seek(std::int32_t a_offset, std::int32_t a_origin);  // 06, callee at 0xeadc50

    std::uint8_t  unk08[0x38];  // 08
    std::uint32_t openMode;     // 40
    std::uint32_t unk44;        // 44
};
static_assert(offsetof(NiFile, openMode) == 0x40, "NiFile::openMode offset");

class BSFile : public NiFile
{
public:
    void                  Seek(std::int32_t a_offset, std::int32_t a_origin) override;  // 06, compared: 0xebe960
    virtual void          Slot07();                                            // 07
    virtual void          Slot08();                                            // 08
    virtual void          Slot09();                                            // 09
    virtual std::uint32_t GetSize();                                           // 0A

    std::uint8_t  unk48[0x128];  // 048
    std::uint32_t trueFilePos;   // 170
    std::uint32_t unk174[3];     // 174
};
static_assert(offsetof(BSFile, trueFilePos) == 0x170, "BSFile::trueFilePos offset");
static_assert(sizeof(BSFile) == 0x180, "BSFile size");

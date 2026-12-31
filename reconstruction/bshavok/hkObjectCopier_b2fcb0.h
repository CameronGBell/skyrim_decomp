// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStreamWriter, hkOArchive, hkObjectCopier: EXE_RTTI STANDIN; only what these functions need is declared
// hkRelocationInfo, IsOk, PadToAlignment, Unk01, Unk02, CopyObject, SaveBody, SaveExtern, unk10, byteSwap, writer, swapsBytes: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkOArchive (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStreamWriter;
class hkRelocationInfo;

class hkOArchive : public hkReferencedObject
{
public:
    hkOArchive(hkStreamWriter* a_writer, hkBool a_byteSwap);  // callee at 0xab7730
    ~hkOArchive();                                          // callee at 0xab78d0
    hkBool IsOk() const;                                    // callee at 0xab7e70

    hkStreamWriter* writer;      // 10
    hkBool          swapsBytes;  // 18
};

void PadToAlignment(hkStreamWriter* a_writer, std::int32_t a_alignment);  // callee at 0xb31a30

class hkObjectCopier : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual std::int32_t CopyObject(const void* a_data, const hkClass& a_dataClass, hkStreamWriter* a_writer, const hkClass& a_writerClass, hkRelocationInfo& a_relocations);

    std::int32_t SaveBody(const void* a_data, const hkClass& a_dataClass, hkOArchive& a_archive, const hkClass& a_writerClass);  // callee at 0xb2ffa0
    void         SaveExtern(const void* a_data, const hkClass& a_dataClass, hkOArchive& a_archive, const hkClass& a_writerClass, std::int32_t a_offset, hkRelocationInfo& a_relocations, std::int32_t a_unk7);  // callee at 0xb30a30

    std::uint8_t unk10[0xC];  // 10
    hkBool       byteSwap;    // 1C
};

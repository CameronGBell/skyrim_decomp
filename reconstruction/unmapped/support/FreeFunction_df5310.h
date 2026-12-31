// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondf5310, File_df5310, CompareNoCase_df5310, g_tgaExt_df5310: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct File_df5310
{
    virtual ~File_df5310();                                                // 00
    virtual const char*  GetFilePath();                                    // 01 (+0x08)
    virtual void         Slot02();                                         // 02 (+0x10)
    virtual void         Slot03();                                         // 03 (+0x18)
    virtual std::int32_t Tell();                                           // 04 (+0x20)
    virtual void         Slot05();                                         // 05 (+0x28)
    virtual void         Slot06();                                         // 06 (+0x30)
    virtual void         Slot07();                                         // 07 (+0x38)
    virtual void         Slot08();                                         // 08 (+0x40)
    virtual void         Slot09();                                         // 09 (+0x48)
    virtual std::int32_t Read(std::uint8_t* a_buf, std::int32_t a_bytes);  // 10 (+0x50)
    virtual void         Slot11();                                         // 11 (+0x58)
    virtual void         Slot12();                                         // 12 (+0x60)
    virtual void         Slot13();                                         // 13 (+0x68)
    virtual std::int32_t Seek(std::int32_t a_offset, std::int32_t a_origin);  // 14 (+0x70)
};

extern const char g_tgaExt_df5310[];  // external: 0x1a3c1dc

std::int32_t CompareNoCase_df5310(const char* a_lhs, const char* a_rhs);  // external: 0xcfe2f0

std::int32_t Functiondf5310(File_df5310* a_file);  // compared: 0xdf5310

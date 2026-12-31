// Source exposure: mixed (community headers through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString_647ba0, SystemFileStorage_647ba0, ReadString_647ba0, Function647ba0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../bscore/BSStorage.h"
#include "../../bscore/BSTArray_ce0a20.h"

struct FixedString_647ba0
{
    FixedString_647ba0() : data(nullptr) {}
    explicit FixedString_647ba0(const char* a_text);                     // callee at 0xeb0f90
    FixedString_647ba0(const FixedString_647ba0& a_other);               // callee at 0xeb1040
    ~FixedString_647ba0();                                               // callee at 0xeb1100
    FixedString_647ba0& operator=(const FixedString_647ba0& a_rhs);      // callee at 0xeb11e0
    FixedString_647ba0& operator=(FixedString_647ba0&& a_rhs);           // callee at 0xeb1250

    static const FixedString_647ba0& GetEmpty()
    {
        // literal: OBSERVED; empty string
        static const FixedString_647ba0 kEmpty("");
        return kEmpty;
    }

    const char* data;  // 00
};
static_assert(sizeof(FixedString_647ba0) == 0x8, "FixedString_647ba0 size");

class SystemFileStorage_647ba0 : public BSStorage
{
public:
    SystemFileStorage_647ba0(const char* a_path, std::uint32_t a_mode, bool a_flag);  // callee at 0xec3260
    ~SystemFileStorage_647ba0() override;                                             // callee at 0xec32f0

    std::size_t GetSize() const override;                                                         // 01
    std::size_t GetPosition() const override;                                                     // 02
    BSStorageDefs::ErrorCode Seek(std::int32_t a_offset, SeekMode a_seekMode) const override;     // 03, callee at 0xec34c0
    BSStorageDefs::ErrorCode Read(std::uint32_t a_numBytes, std::uint8_t* a_bytes) const override;  // 04
    BSStorageDefs::ErrorCode Write(std::uint32_t a_numBytes, const std::uint8_t* a_bytes) override;   // 05

    bool IsGoodForRead() const;  // callee at 0xec3320

    std::uint32_t flags20;        // 20
    std::uint32_t unk24;          // 24
    void*         handle28;       // 28
    bool          unk30;          // 30
    bool          unk31;          // 31
    bool          goodForRead32;  // 32
    std::uint8_t  unk33[5];       // 33
};
static_assert(sizeof(SystemFileStorage_647ba0) == 0x38, "SystemFileStorage_647ba0 size");

inline BSStorageDefs::ErrorCode ReadString_647ba0(BSStorage& a_storage, FixedString_647ba0& a_out, bool a_shortLength)
{
    std::uint32_t length = 0;
    BSStorageDefs::ErrorCode err;
    if (a_shortLength) {
        std::uint16_t shortLen = 0;
        err = a_storage.ReadValue(shortLen);
        length = shortLen;
    } else {
        err = a_storage.ReadValue(length);
    }

    if (err == BSStorageDefs::ErrorCode::kNone) {
        if (length != 0) {
            AutoScrapBuffer scrap(length + 1, kScratchAlignment);
            char* const text = static_cast<char*>(scrap.QPtr());
            err = a_storage.Read(length, reinterpret_cast<std::uint8_t*>(text));
            text[length] = 0;
            a_out = FixedString_647ba0(text);
        } else {
            a_out = FixedString_647ba0::GetEmpty();
        }
    }
    return err;
}

void Function647ba0(const char* a_path, BSTArray<FixedString_647ba0, BSScrapArrayAllocator>& a_outStrings);  // compared: 0x647ba0

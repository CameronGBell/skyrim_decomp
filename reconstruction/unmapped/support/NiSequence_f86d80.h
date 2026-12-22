// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiSequence, NiObject, NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// stream helpers, primitive array layout: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiSeqBinaryStream {
    using ReadFn = std::uint32_t (*)(
        NiSeqBinaryStream* a_this,
        void* a_buffer,
        std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents);

    std::uint8_t unk00[0x08];
    std::uint32_t currentPos;
    std::uint32_t unk0C;
    ReadFn readFn;
};
static_assert(offsetof(NiSeqBinaryStream, currentPos) == 0x08, "");
static_assert(offsetof(NiSeqBinaryStream, readFn) == 0x10, "");

struct NiStream {
    std::uint8_t unk00[0x298];
    NiSeqBinaryStream* istr;

    void ReadFixedString(const char*& a_out);
    void LoadLinkID();
};
static_assert(offsetof(NiStream, istr) == 0x298, "");

struct NiSeqStringArray {
    void* vftable;
    const char** data;
    std::uint16_t maxSize;
    std::uint16_t size;
    std::uint16_t esize;
    std::uint16_t growBy;

    void SetSize(std::uint32_t a_size);

    void SetAt(std::uint32_t a_index, const char* a_value)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_value != nullptr) {
                ++esize;
            }
        } else {
            if (a_value != nullptr) {
                if (data[a_index] == nullptr) {
                    ++esize;
                }
            } else {
                if (data[a_index] != nullptr) {
                    --esize;
                }
            }
        }
        data[a_index] = a_value;
    }
};
static_assert(offsetof(NiSeqStringArray, data) == 0x08, "");
static_assert(offsetof(NiSeqStringArray, size) == 0x12, "");
static_assert(offsetof(NiSeqStringArray, esize) == 0x14, "");

struct NiObject {
    std::uint8_t unk00[0x10];

    void LoadBinary(NiStream& a_stream);
};
static_assert(sizeof(NiObject) == 0x10, "");

struct NiSequence : NiObject {
    const char* name10;
    NiSeqStringArray names18;
    std::uint8_t unk30[0x20];
    std::uint32_t field50;

    void LoadBinary(NiStream& a_stream);
};
static_assert(offsetof(NiSequence, name10) == 0x10, "");
static_assert(offsetof(NiSequence, names18) == 0x18, "");
static_assert(offsetof(NiSequence, field50) == 0x50, "");

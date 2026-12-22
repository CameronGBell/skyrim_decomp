// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiFloatsExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatsExtraBase, NiFloatsAlloc, NiFloatsFree, SetArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void* NiFloatsAlloc(std::size_t a_bytes);
void NiFloatsFree(void* a_ptr);

class NiFloatsExtraBase {
public:
    std::uint8_t unk08[0x10];

    NiFloatsExtraBase();
    virtual ~NiFloatsExtraBase();
};
static_assert(sizeof(NiFloatsExtraBase) == 0x18, "NiFloatsExtraBase size");

class NiFloatsExtraData : public NiFloatsExtraBase {
public:
    std::uint32_t size18;
    std::uint32_t unk1C;
    float* data20;

    NiFloatsExtraData(std::uint32_t a_size, const float* a_data);

    void SetArray(std::uint32_t a_size, const float* a_data) {
        NiFloatsFree(data20);
        if (a_data && a_size > 0) {
            size18 = a_size;
            data20 = static_cast<float*>(NiFloatsAlloc(static_cast<std::size_t>(a_size) * sizeof(float)));
            for (std::uint32_t i = 0; i < a_size; ++i) {
                data20[i] = a_data[i];
            }
        } else {
            size18 = 0;
            data20 = nullptr;
        }
    }
};

static_assert(offsetof(NiFloatsExtraData, size18) == 0x18, "NiFloatsExtraData::size18 offset");
static_assert(offsetof(NiFloatsExtraData, data20) == 0x20, "NiFloatsExtraData::data20 offset");
static_assert(sizeof(NiFloatsExtraData) == 0x28, "NiFloatsExtraData size");

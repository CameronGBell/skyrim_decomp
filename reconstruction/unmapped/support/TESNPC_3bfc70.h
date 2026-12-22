// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// TESNPC: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFaceTint_1403602B0, File3bfc70, Function1e5ae0, Function1ce420, Function118990, g_format3bfc70, formID14, template1F0, name58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct File3bfc70
{
    bool Function1ce420();

    std::uint8_t unk00[0x58];
    char name58[0x01];
};
static_assert(offsetof(File3bfc70, name58) == 0x58, "File3bfc70::name58 offset");

extern const char g_format3bfc70[];

void Function118990(void* a_dst, std::size_t a_size, const char* a_fmt, const char* a_name, std::uint32_t a_id);

class TESNPC
{
public:
    inline TESNPC* GetRootTemplate()
    {
        TESNPC* npc = template1F0;
        while (npc != nullptr && npc->template1F0 != nullptr) {
            npc = npc->template1F0;
        }
        return npc;
    }

    File3bfc70* Function1e5ae0(std::int32_t a_index);
    bool GetFaceTint_1403602B0(void* a_dst, std::uint32_t a_size);

    std::uint8_t unk00[0x14];
    std::uint32_t formID14;
    std::uint8_t unk18[0x1D8];
    TESNPC* template1F0;
};
static_assert(offsetof(TESNPC, formID14) == 0x14, "TESNPC::formID14 offset");
static_assert(offsetof(TESNPC, template1F0) == 0x1F0, "TESNPC::template1F0 offset");

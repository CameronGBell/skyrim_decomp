// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSShaderParticleGeometryData, BGSShaderParticleGeometryData::InitializeData_140248430: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticleMemMgr, ParticleStrBuf, ParticleErrStr, ParticleSettingVal, ParticleSettingArray, g_particleMemMgr, g_particleMemState, g_particleErrFmt, InitParticleMemMgr, FreeParticleMem, FormatParticleErr, GetParticleSettingKind, AllocBuf, ReallocBuf, Resize, buf00, len08, f, u, items00, capacity08, count10, data20, unk00, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ParticleMemMgr;
extern ParticleMemMgr g_particleMemMgr;
extern std::uint32_t g_particleMemState;
extern const char g_particleErrFmt[];

void InitParticleMemMgr(ParticleMemMgr* a_mgr, std::uint32_t* a_state);
void FreeParticleMem(ParticleMemMgr* a_mgr, void* a_ptr, bool a_aligned);

struct ParticleStrBuf
{
    static void operator delete(void* a_ptr)
    {
        if (g_particleMemState != 2u) {
            InitParticleMemMgr(&g_particleMemMgr, &g_particleMemState);
        }
        FreeParticleMem(&g_particleMemMgr, a_ptr, false);
    }
};

struct ParticleErrStr
{
    ParticleErrStr()
        : buf00(nullptr), len08(0u)
    {
    }

    ~ParticleErrStr()
    {
        if (buf00 != nullptr) {
            delete buf00;
            buf00 = nullptr;
        }
    }

    ParticleStrBuf* buf00;
    std::uint32_t len08;
};
static_assert(offsetof(ParticleErrStr, len08) == 0x08, "ParticleErrStr::len08 offset");

void FormatParticleErr(ParticleErrStr* a_str, const char* a_fmt, std::int32_t a_index);

union ParticleSettingVal
{
    float f;
    std::uint32_t u;
};

struct ParticleSettingArray
{
    bool AllocBuf(std::uint32_t a_cap, std::uint32_t a_elemSize);
    bool ReallocBuf(std::uint32_t a_newCap, std::uint32_t a_oldCount, std::uint32_t a_a3, std::uint32_t a_a4, std::uint32_t a_elemSize);

    void Resize(std::uint32_t a_size)
    {
        if (count10 != a_size && capacity08 < a_size) {
            bool ok;
            if (capacity08 == 0u) {
                ok = AllocBuf(a_size, sizeof(ParticleSettingVal));
            } else {
                ok = ReallocBuf(a_size, count10, 0u, 0u, sizeof(ParticleSettingVal));
            }
            if (!ok) {
                return;
            }
        }
        count10 = a_size;
    }

    ParticleSettingVal* items00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    std::uint32_t count10;
};
static_assert(offsetof(ParticleSettingArray, capacity08) == 0x08, "ParticleSettingArray::capacity08 offset");
static_assert(offsetof(ParticleSettingArray, count10) == 0x10, "ParticleSettingArray::count10 offset");

inline int GetParticleSettingKind(std::int32_t a_index)
{
    if (a_index >= 0 && a_index <= 6) {
        return 0;
    }
    if (a_index == 11) {
        return 2;
    }
    if (a_index >= 7 && a_index <= 10) {
        return 1;
    }
    return 3;
}

class BGSShaderParticleGeometryData
{
public:
    void InitializeData_140248430();  // compared: 0x29f370

    std::uint8_t unk00[0x20];
    ParticleSettingArray data20;
};
static_assert(offsetof(BGSShaderParticleGeometryData, data20) == 0x20, "BGSShaderParticleGeometryData::data20 offset");

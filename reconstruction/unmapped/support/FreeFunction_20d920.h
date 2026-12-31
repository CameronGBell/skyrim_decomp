// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TableMgr_20d920, MemContextGuard_20d920, FixedString_20d920, BufferSlot_20d920, SourceInfo_20d920, KeySlot_20d920, TableObj_20d920, MemContext_tls_0x768, g_flag_20795b0, g_arg_2079528, g_tableMgr_2079548, ResolveTable_2102a0, FormatValue, ResolveString_20d920, saved, data, buf, unk00, name, key, a_ctx, a_str, a_cap, a_align, a_mgr, a_name, a_arg, a_flag, a_key, a_out, a_maxLen, a_src: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct TableMgr_20d920;

extern __declspec(thread) std::uint32_t MemContext_tls_0x768;

struct MemContextGuard_20d920
{
    // Saves the current thread-local memory context and switches it to a_ctx.
    explicit MemContextGuard_20d920(std::uint32_t a_ctx) : saved(MemContext_tls_0x768)
    {
        MemContext_tls_0x768 = a_ctx;
    }

    // Restores the saved thread-local memory context on scope exit.
    ~MemContextGuard_20d920()
    {
        MemContext_tls_0x768 = saved;
    }

    std::uint32_t saved;  // 00
};

struct FixedString_20d920
{
    explicit FixedString_20d920(const char* a_str);  // callee at 0xeb0f90, declared only
    ~FixedString_20d920();                           // callee at 0xeb1100, declared only

    const char* data;  // 00
};

struct BufferSlot_20d920
{
    BufferSlot_20d920(std::uint32_t a_cap, std::uint32_t a_align);  // callee at 0xcddf40, declared only
    ~BufferSlot_20d920();                                           // callee at 0xcddfd0, declared only

    char* buf;  // 00
};

struct SourceInfo_20d920
{
    std::uint8_t unk00[0x58];  // 00
    char name[260];            // 58
};
static_assert(offsetof(SourceInfo_20d920, name) == 0x58, "name offset");

struct KeySlot_20d920
{
    std::uint32_t key;  // 00
};

class TableObj_20d920
{
public:
    void FormatValue(std::uint32_t a_key, char** a_out, std::uint32_t a_maxLen);  // callee at 0x211980, declared only
};

extern bool g_flag_20795b0;
extern void* g_arg_2079528;
extern TableMgr_20d920 g_tableMgr_2079548;

TableObj_20d920* ResolveTable_2102a0(void* a_mgr, const FixedString_20d920* a_name, void* a_arg,
                                     bool a_flag);  // callee at 0x2102a0, declared only

void ResolveString_20d920(const KeySlot_20d920* a_key, const SourceInfo_20d920* a_src, char** a_out,
                          std::uint32_t a_maxLen);  // compared: 0x20d920

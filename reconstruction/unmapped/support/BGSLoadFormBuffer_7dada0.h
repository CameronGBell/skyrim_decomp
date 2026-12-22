// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSLoadFormBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadScriptObjectEx, LoadFormStreamExVTag, LoadFormStreamExVTable, LoadFormStreamExBase, LoadFormStreamEx, LoadFormScriptMgrEx, SkipLoadFormStreamEx, g_loadFormScriptMgrEx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadFormBuffer;

template <std::size_t N>
struct LoadFormStreamExVTag
{
};

template <std::size_t N>
class LoadFormStreamExVTable : public LoadFormStreamExVTable<N - 1>
{
public:
    virtual void UnkSlot(LoadFormStreamExVTag<N>);
};

template <>
class LoadFormStreamExVTable<0>
{
public:
    virtual ~LoadFormStreamExVTable();
};

class LoadFormStreamExBase : public LoadFormStreamExVTable<6>
{
public:
    virtual void ReadBool(bool* a_out);
};

class LoadFormStreamEx : public LoadFormStreamExBase
{
public:
    explicit LoadFormStreamEx(BGSLoadFormBuffer* a_buffer)
        : buffer08(a_buffer)
    {
    }

    ~LoadFormStreamEx() override;

    BGSLoadFormBuffer* buffer08;
};

static_assert(offsetof(LoadFormStreamEx, buffer08) == 0x08, "layout");
static_assert(sizeof(LoadFormStreamEx) == 0x10, "layout");

struct LoadFormScriptMgrEx
{
    void ReleaseObject(void* a_obj);
    void* LoadObject(
        std::uint32_t a_arg1,
        void* a_arg2,
        void* a_arg3,
        void* a_arg4,
        LoadFormStreamEx* a_stream);
};

extern LoadFormScriptMgrEx* g_loadFormScriptMgrEx;

void SkipLoadFormStreamEx(LoadFormStreamEx* a_stream);

class BGSLoadFormBuffer
{
public:
    bool LoadScriptObjectEx(
        std::uint32_t a_arg1,
        void* a_arg2,
        void* a_arg3,
        void* a_arg4,
        void** a_outObj,
        bool a_skipCreate);
};

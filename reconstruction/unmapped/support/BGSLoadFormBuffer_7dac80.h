// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSLoadFormBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadScriptObject, LoadFormStreamBase, LoadFormStreamWrapper, LoadFormVMManager, g_loadFormVMManager, SkipLoadFormObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadFormBuffer;

class LoadFormStreamBase
{
public:
    virtual ~LoadFormStreamBase();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void ReadBool(bool* a_out);
};

class LoadFormStreamWrapper : public LoadFormStreamBase
{
public:
    BGSLoadFormBuffer* buffer08;

    explicit LoadFormStreamWrapper(BGSLoadFormBuffer* a_buffer)
        : buffer08(a_buffer)
    {
    }

    ~LoadFormStreamWrapper() override;
};

static_assert(offsetof(LoadFormStreamWrapper, buffer08) == 0x08, "layout");
static_assert(sizeof(LoadFormStreamWrapper) == 0x10, "layout");

struct LoadFormVMManager
{
    void ReleaseObject(void* a_obj);
    void* LoadObject(std::uint32_t a_param1, void* a_param2, void* a_param3, LoadFormStreamWrapper* a_stream);
};

extern LoadFormVMManager* g_loadFormVMManager;
void SkipLoadFormObject(LoadFormStreamWrapper* a_stream);

class BGSLoadFormBuffer
{
public:
    bool LoadScriptObject(
        std::uint32_t a_param1,
        void* a_param2,
        void* a_param3,
        void** a_outObj,
        bool a_skipLoad);
};

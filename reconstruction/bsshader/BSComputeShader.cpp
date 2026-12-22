// Source exposure: mixed (community headers; sibling decompilation through NiPointer.h; CrashLogger PDB names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x158a180 BSComputeShader::~BSComputeShader
// CI hash: 0x158a180 ??_GBSComputeShader@@UEAAPEAXI@Z
// 0x1589cf0 BSComputeShader::Dispatch
// CI hash: 0x1589cf0 ?Dispatch@BSComputeShader@@UEAAXIIII@Z
// Dispatch: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger calls 0x158a180 dtor_deleting; it is the deleting form of the destructor written here.
#include "BSComputeShader.h"
BSComputeShader::BSComputeShader() {}
BSComputeShader::~BSComputeShader() { if(name) ReleaseShaderName(name); }

namespace
{
// FindShader: GUESS(low); the table uses null links for empty buckets and a sentinel for chain ends.
inline bool FindShader(const ShaderTableTail& table, std::uint32_t key, void*& compiledShader)
{
    const ShaderEntry* entries = table.entries;
    if (!entries) {
        return false;
    }

    const ShaderEntry* entry = entries + (static_cast<std::size_t>(key) & (table.capacity - 1));
    if (!entry->next) {
        return false;
    }

    do {
        if (entry->key == key) {
            compiledShader = entry->value;
            return true;
        }
        entry = entry->next;
    } while (entry != table.sentinel);

    return false;
}

// ReportMissingShader: GUESS(low); writes one line naming the shader to the debugger.
inline void ReportMissingShader(const char* name)
{
    char message[256];
    ShaderFormat(message, sizeof(message), ShaderErrorFormat, name);
    OutputDebugStringA(message);
}
}

// Look up the compiled shader by key and report a missing entry to the debugger.
void BSComputeShader::Dispatch(std::uint32_t key, std::uint32_t groupsX, std::uint32_t groupsY, std::uint32_t groupsZ)
{
    void* compiledShader = nullptr;
    if (FindShader(table, key, compiledShader)) {
        return BindComputeShader(&Renderer, compiledShader, groupsX, groupsY, groupsZ);
    }

    ReportMissingShader(name);
}

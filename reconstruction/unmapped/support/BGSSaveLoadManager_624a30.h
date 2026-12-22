// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveDirectoryEvent, SaveDirectoryEventQueue, SaveStorageService, SaveScanContext, GetSaveStorageService, ScanSaveDirectory, g_saveSubdir, g_saveSuffix, CheckSaveDirectory, SendEvent, GetBasePath, Slot00, type, finished, manager, eventQueue, unk00, unk19, currentCount, expectedCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int strcat_s(char* a_dst, std::size_t a_dstSize, const char* a_src);

extern const char g_saveSubdir[];
extern const char* g_saveSuffix;

class BGSSaveLoadManager;

struct SaveDirectoryEvent
{
    std::uint8_t type;      // 0x00
    std::uint8_t finished;  // 0x01
};
static_assert(sizeof(SaveDirectoryEvent) == 0x02, "SaveDirectoryEvent size");

struct SaveDirectoryEventQueue
{
    void SendEvent(const SaveDirectoryEvent* a_event);
};

class SaveStorageService
{
public:
    virtual void Slot00();
    virtual void GetBasePath(char* a_outPath, std::uint32_t a_flags);
};

struct SaveScanContext
{
    BGSSaveLoadManager* manager;  // 0x00
};
static_assert(sizeof(SaveScanContext) == 0x08, "SaveScanContext size");

SaveStorageService* GetSaveStorageService();
void ScanSaveDirectory(const char* a_path, SaveScanContext* a_context);

class BGSSaveLoadManager
{
public:
    void CheckSaveDirectory();  // compared: 0x624a30

    std::uint8_t unk00[0x18];            // 0x00
    SaveDirectoryEventQueue eventQueue;  // 0x18
    std::uint8_t unk19[0x63];            // 0x19
    std::uint32_t currentCount;          // 0x7C
    std::uint32_t expectedCount;         // 0x80
};
static_assert(offsetof(BGSSaveLoadManager, eventQueue) == 0x18, "eventQueue offset");
static_assert(offsetof(BGSSaveLoadManager, currentCount) == 0x7C, "currentCount offset");
static_assert(offsetof(BGSSaveLoadManager, expectedCount) == 0x80, "expectedCount offset");

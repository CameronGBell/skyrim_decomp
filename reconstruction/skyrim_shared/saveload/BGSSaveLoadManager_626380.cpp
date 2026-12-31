// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names and layouts; merged units of this project; through the included headers, sibling sources, a sibling symbol map and names from fo4-private).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BGSSaveLoadManager::RotateSaveBackups, from the merged BGSSaveLoadManager_6225b0.cpp (CC0-1.0); BGSSaveLoadManager::Function6259e0, from the merged BGSSaveLoadManager_6259e0.cpp (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006c0000_o2_2.cpp:316 (the same shifting of backups, which also ends by copying the new place into the path; opened after drafting, nothing was adapted from it; CC0-1.0)
// kPathSize, kExtensionLength, kNoCharacter, GetFileName, BackUpFile, fileName, savePath, basePath, older, oldest, characterSave, i, j, path, entry, request, nextJob, loaded, active: GUESS(low)
// 0x626380 BGSSaveLoadManager::ProcessEvent
#include "BGSSaveLoadManager_626380.h"

#include <cstdio>
#include <cstring>

namespace
{
constexpr std::size_t   kPathSize = 260;
constexpr std::size_t   kExtensionLength = 4;
constexpr std::uint32_t kNoCharacter = 0xFFFFFFFF;
}

// The name of a save file, or the empty text while it has none.
static inline const char* GetFileName(const SaveFile626380* a_save)
{
    return a_save->unkBB0 ? a_save->unkBB0 : g_emptyText1b58020;
}

// Shifts each older backup of a file one generation further and makes the file itself the newest backup. The path, a
// buffer of kPathSize characters, names the file at its new place afterwards.
static inline void BackUpFile(char* a_path)
{
    char basePath[kPathSize];
    strcpy_s(basePath, kPathSize, a_path);
    basePath[std::strlen(basePath) - kExtensionLength] = 0;

    for (std::int32_t i = g_unk20b5548 - 1; i >= 0; --i) {
        char older[kPathSize];
        strcpy_s(older, kPathSize, basePath);
        for (std::int32_t j = 0; j < i; ++j) {
            strcat_s(older, kPathSize, g_backupSuffix190b058);
        }
        char oldest[kPathSize];
        strcpy_s(oldest, kPathSize, older);
        strcat_s(oldest, kPathSize, g_backupSuffix190b058);
        if (_access(older, 0) != -1) {
            if (_access(oldest, 0) != -1) {
                std::remove(oldest);
            }
            std::rename(older, oldest);
        }
    }
    std::rename(a_path, basePath);
    strcpy_s(a_path, kPathSize, basePath);
}

// Builds the save's path and, when a backup is asked for, makes the file there the newest backup.
inline void BGSSaveLoadManager::RotateSaveBackups(SaveFile626380* a_save, bool a_backup)
{
    char fileName[kPathSize];
    strcpy_s(fileName, kPathSize, GetFileName(a_save));
    if (!a_backup) {
        return;
    }

    const bool characterSave = std::strstr(a_save->unk064, characterSavesFolder2077cd8) != nullptr;
    char savePath[kPathSize];
    BSSaveDataSystemUtility::GetSingleton()->PrepareFileSavePath(fileName, savePath, a_backup, characterSave);
    BackUpFile(savePath);
}

// Follows up on a job of the save utility: a finished save is backed up and listed, an opened save goes on to be read.
BSEventNotifyControl BGSSaveLoadManager::ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource)
{
    if (a_event->Function159b4e0()->Function159b3f0() == 3) {
        return BSEventNotifyControl::kContinue;
    }

    const Obj159b3b0* const job = a_event->Function159b4e0();
    switch (job->Function159b3e0()) {
    case 0:
        {
            bool loaded = a_event->Function159b4f0() == 0;
            if (loaded) {
                std::unique_ptr<SaveFile626380> file = a_event->Function159b510();
                loaded = file != nullptr;
                if (loaded) {
                    loaded = file->Unk_0A() != 0;
                    if (loaded) {
                        const bool active = job->Function159b430() || !g_flag20b5500;
                        BSTSmartPointer<bgs::saveload::Request> request(new bgs::saveload::LoadRequest(file, job->Function159b410(), active, false));
                        Function6259e0(request);
                    }
                }
            }
            if (!loaded) {
                Function627b20();
            }
            SendEvent(BGSSaveLoadManagerEvent{ 2, true });
        }
        break;
    case 1:
        {
            SaveFile626380* const file = a_event->file;
            if (file && a_event->Function159b4f0() == 0) {
                std::unique_ptr<BSFixedString> name(job->Function159b400());
                RotateSaveBackups(file, true);
                if (a_event->Function159b4e0()->Function159b410()) {
                    char path[kPathSize];
                    BSSaveDataSystemUtility::GetSingleton()->PrepareFileSavePath(GetFileName(file), path, false, false);
                    BGSSaveLoadStatsMap::OutputSaveLoadStats(path, job->Function159b410());
                }
                if (unk118) {
                    BSSaveDataSystemUtility::Entry entry;
                    entry.Function159ad60(GetFileName(file));
                    entry.unk18A = true;
                    Function629280(&entry, &saveGameList, -1);
                }
                // guess: the two kinds are the saves that the game makes by itself.
                if (a_event->Function159b4e0()->Function159b3f0() != 1 && a_event->Function159b4e0()->Function159b3f0() != 2) {
                    ++Function629e70(currentCharacter)->manualSaveCount;
                }
                sub_140588F20(GetFileName(file), -1);
                tickCount = GetTickCount();
                if (name && Functioneb1380(name.get())) {
                    Obj159b3b0 nextJob;
                    nextJob.Function159b3b0(2, 1, 0);
                    BSTSmartPointer<bgs::saveload::Request> request(new bgs::saveload::SaveOperationRequest(*name, nextJob));
                    thread.sub_14058C2E0(&request);
                }
                if (displayCharacter.characterID == kNoCharacter) {
                    sub_140588740(currentCharacter);
                }
            }
            SendEvent(BGSSaveLoadManagerEvent{ 1, true });
        }
        break;
    }
    return BSEventNotifyControl::kContinue;
}

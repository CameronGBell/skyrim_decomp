// Source exposure: mixed (pinned image listing, community, sibling and CrashLogger names through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x627c10 SavePreviewReader::ReadPreview
// CI hash: 0x627c10 ?ReadPreview@SavePreviewReader@@QEAA_N_N@Z
// Adapted bodies: progress reporting follows skyrim_shared/saveload/BGSSaveLoadManager_625850.cpp (MIT).
#include "SavePreviewReader_627c10.h"

// Reads the header, skips the preview image and reports an unsupported save version.
bool SavePreviewReader::ReadPreview(bool showProgress)
{
    BGSSaveLoadFileEntry entry(g_emptyText1b58020, 0);
    ReadEntry61ee40(&entry);
    entry.populateState = 2;
    if (showProgress) {
        float current;
        float required;
        entry.GetExperience(current, required);
        g_shownProgress20baf10.level = entry.GetCharacterLevel();
        g_shownProgress20baf10.experience = current;
        g_shownProgress20baf10.nextExperience = required;
    }

    char message[260];
    if (entry.saveVersion <= g_lastVersion && entry.saveVersion >= g_firstVersion) {
        const int channels = entry.saveVersion >= g_alphaVersion ? 4 : 3;
        entry.PopulateFileEntryData();
        const auto width = entry.screenshotWidth;
        entry.PopulateFileEntryData();
        Skip(entry.screenshotHeight * width * channels, g_previewMode);
        savedPosition = status == -1 ? position : status;
        return true;
    }
    if (entry.saveVersion < g_lastVersion) {
        FormatMessageText(message, sizeof(message), g_errorFormat, entry.saveVersion, g_lastVersion);
    } else {
        strcpy_s(message, sizeof(message), g_errorText);
    }
    DisplayMessage(message, nullptr, 0, 25, 10, g_errorButton, nullptr);
    AbortLoad();
    return false;
}

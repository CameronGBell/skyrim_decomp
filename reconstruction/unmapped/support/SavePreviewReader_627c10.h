// Source exposure: mixed (pinned image listing, community, sibling and CrashLogger names through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveFileReader6149f0, BGSSaveLoadFileEntry, g_emptyText1b58020, g_shownProgress20baf10: from BGSSaveLoadManager_625850.h, labelled there
// SavePreviewReader, ReadPreview, Skip, status, position, savedPosition, g_firstVersion, g_lastVersion, g_alphaVersion, g_previewMode, g_errorFormat, g_errorText, g_errorButton, FormatMessageText, DisplayMessage, AbortLoad: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>
#include "../../skyrim_shared/saveload/BGSSaveLoadManager_625850.h"

class SavePreviewReader : public SaveFileReader6149f0
{
public:
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Skip(int bytes, int mode);

    bool ReadPreview(bool showProgress);

    std::uint8_t unk10[0x48];
    int status;                 // 58
    std::uint8_t unk5C[0x114];
    unsigned position;          // 170
    std::uint8_t unk174[0xA50];
    unsigned savedPosition;     // BC4
};

extern int g_firstVersion;
extern int g_lastVersion;
extern int g_alphaVersion;
extern int g_previewMode;
extern const char g_errorFormat[];
extern const char* g_errorText;
extern const char* g_errorButton;

int FormatMessageText(char* dest, std::size_t capacity, const char* format, ...);
void DisplayMessage(const char* message, void* callback, unsigned flags, unsigned type,
                    unsigned priority, const char* button, const char* end);
void AbortLoad();

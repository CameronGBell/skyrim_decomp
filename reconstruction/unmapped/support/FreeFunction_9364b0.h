// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community declarations, FO4 PDB names and sibling code through UIMessageQueue.h and AutoMemContext.h, community declarations and sibling names through ContentCallback_573950.h).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShowQuestMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// Quest9364b0, Options9364b0, Message9364b0, Text9364b0, g_prefix9364b0, g_separator9364b0, Expand, quest, type, flags, text, id: STANDIN GUESS(low); roles inferred from the fields and operations used here
#pragma once

#include "skyrim/interface/UIMessageQueue.h"
#include "bscore/AutoMemContext.h"
#include "ContentCallback_573950.h"

struct Quest9364b0
{
    unsigned char unk00[0x50];
    unsigned id;  // 50
};

struct Options9364b0
{
    unsigned char unk00[0x20];
    unsigned flags;  // 20
};

extern const char* g_prefix9364b0;  // data at 0x20aef48
extern const char g_separator9364b0[];  // data at 0x1b584c4
struct Text9364b0 : ResultText_573950
{
    void Expand(Quest9364b0* quest, unsigned id);  // callee at 0x399c40
};

struct Message9364b0 : IUIMessageData
{
    unsigned type;  // 10
    Text9364b0 text;  // 18
    unsigned long long unk28;
    Quest9364b0* quest;  // 30
};

void ShowQuestMessage(unsigned type, const char* text, Quest9364b0* quest, const Options9364b0* options);

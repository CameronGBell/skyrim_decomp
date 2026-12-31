// Source exposure: mixed (the pinned image listing and CrashLogger names, RTTI and community declarations via FreeFunction_991670.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpendSoulCallback, SpendSoulCallback::Run: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the callback's own table identifies the receiver, and only the low byte of the choice is used
// Word9563b0, Shout9563b0, Variation9563b0, Selection9563b0, List9563b0, Menu9563b0, Manager9563b0, Names9563b0, Values9563b0, Player9563b0: GUESS(low) STANDIN; menu and shout calls
// GetKnown, IsUnlocked, SetUnlocked, LastLevel, UnlockedCount, Selected, Update, IsOpen, Modify, Play9563b0, Notify9563b0, Refresh9563b0: GUESS(low)
// g_names9563b0, g_manager9563b0, g_player9563b0, g_first9563b0, g_other9563b0, g_method9563b0, menu, list, view, flags, word, words, form, type, values, a_choice, index, last: GUESS(low)
#pragma once

#include "../../skyrim/interface/FreeFunction_991670.h"

struct Word9563b0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual bool GetKnown() const;
    void SetUnlocked(bool);  // callee at 0x1e6190

    unsigned long long unk08;
    // The unlock bit is independent of whether the word has been learned.
    bool IsUnlocked() const { return (flags >> 16) & 1; }

    unsigned flags;
};

struct Variation9563b0
{
    Word9563b0* word;
    unsigned long long unk08;
    float recovery;
    unsigned unk14;
};

struct Shout9563b0
{
    int LastLevel() const;  // callee at 0x387da0
    int UnlockedCount() const;  // callee at 0x387e20

    unsigned char unk00[0x1A];
    unsigned char type;
    unsigned char unk1B[0x45];
    Variation9563b0 words[3];
};

struct Values9563b0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Modify(unsigned, unsigned, float);
};

struct Player9563b0
{
    unsigned char unk00[0xB8];
    Values9563b0 values;
};

struct Selection9563b0
{
    unsigned char unk00[0x18];
    Shout9563b0* form;
};

struct List9563b0
{
    Selection9563b0* Selected();  // callee at 0x956c10
    void Update(Player9563b0*);  // callee at 0x956ef0
};

struct Menu9563b0
{
    unsigned char unk00[0x10];
    GFxMovieView* view;
    unsigned char unk18[0x18];
    List9563b0* list;
};

struct Manager9563b0
{
    bool IsOpen(const char* const&);  // callee at 0x1169530
};

struct Names9563b0
{
    unsigned char unk00[0xC8];
    const char* magic;
};

extern Names9563b0* g_names9563b0;  // 0x21a05c8
extern Manager9563b0* g_manager9563b0;  // 0x219e5c0
extern Player9563b0* g_player9563b0;  // 0x3230778
extern const char g_first9563b0[];  // 0x197a878
extern const char g_other9563b0[];  // 0x197a888
extern const char g_method9563b0[];  // 0x197a8a0
void Play9563b0(const char*);  // callee at 0x9920a0
void Notify9563b0();  // callee at 0x73e720
void Refresh9563b0(bool);  // callee at 0x73e690

class SpendSoulCallback
{
public:
    virtual ~SpendSoulCallback();
    virtual void Run(unsigned char a_choice);

    unsigned long long unk08;
    Menu9563b0* menu;
};

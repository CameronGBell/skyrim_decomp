// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Character, Character::sub_1405D9BF0: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterScope, CharacterScope::CharacterScope, CharacterScope::~CharacterScope, CharacterContext, CharacterState, CharacterTarget, CharacterProcess, CharacterDefault, CharacterSetContext, CharacterSetTarget, CharacterHandle, CharacterApply, CharacterReady, CharacterEnable, CharacterSetFirst, CharacterSetSecond, CharacterCanUpdate, CharacterAdjust, CharacterBlocked, CharacterUpdate, CharacterTestFlag, g_CharacterScope_tls_0x768, g_CharacterState, g_CharacterTarget, g_CharacterInvalid, g_CharacterOption, g_CharacterFirst, g_CharacterSecond, g_CharacterAdjustment, saved, prefix, data, reservedBeforeFlags, flags, disabled, reservedBeforeProcess, process, target: GUESS(low)
#pragma once

extern __declspec(thread) unsigned g_CharacterScope_tls_0x768;

struct CharacterScope
{
    inline explicit CharacterScope(unsigned value) : saved(g_CharacterScope_tls_0x768)
    {
        g_CharacterScope_tls_0x768 = value;
    }

    inline ~CharacterScope()
    {
        g_CharacterScope_tls_0x768 = saved;
    }

    unsigned saved;
};

struct CharacterContext
{
    unsigned char prefix[0x20];
    void* data;
    unsigned char reservedBeforeFlags[0x14];
    unsigned short flags;
};

struct CharacterState
{
    unsigned char prefix[0xB1];
    bool disabled;
};

struct CharacterTarget
{
    unsigned char prefix[0x28];
    unsigned flags;
};

struct CharacterProcess;

class Character
{
public:
    void sub_1405D9BF0(CharacterContext* context);

    unsigned char prefix[0xC8];
    unsigned flags;
    unsigned char reservedBeforeProcess[0x2C];
    CharacterProcess* process;
    unsigned target;
};

extern CharacterState* g_CharacterState;
extern CharacterTarget* g_CharacterTarget;
extern unsigned g_CharacterInvalid;
extern unsigned char g_CharacterOption;
extern const float g_CharacterFirst;
extern const float g_CharacterSecond;
extern const float g_CharacterAdjustment;

CharacterContext* CharacterDefault(Character*);
void CharacterSetContext(CharacterProcess*, CharacterContext*);
void CharacterSetTarget(CharacterProcess*, CharacterTarget*);
void CharacterHandle(unsigned*, CharacterTarget*);
void CharacterApply(CharacterProcess*, Character*, void*, CharacterContext*, bool, bool, unsigned char, bool);
bool CharacterReady(CharacterProcess*);
void CharacterEnable(Character*, bool);
void CharacterSetFirst(CharacterProcess*, float);
void CharacterSetSecond(CharacterProcess*, float);
bool CharacterCanUpdate(Character*);
void CharacterAdjust(Character*, float);
bool CharacterBlocked(Character*);
void CharacterUpdate(CharacterProcess*, Character*, bool, unsigned);

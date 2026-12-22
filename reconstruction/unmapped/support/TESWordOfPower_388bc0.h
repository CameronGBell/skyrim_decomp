// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESWordOfPower, TESWordOfPower::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWordOfPowerTag, Scripts, EditorID, Bounds, FullName, Translation, TESWordOfPowerFile, TESWordOfPowerBuffer, TESWordOfPowerContext, ~TESWordOfPowerContext, ~TESWordOfPowerBuffer, TESWordOfPowerMemory_tls_0x768, previous, data, FormType, Subrecord, Advance, Read, length, TESWordOfPowerOps, TESWordOfPowerBase, TESWordOfPowerName, TESWordOfPowerTranslation, TESWordOfPowerReadName, ReadTranslation, readBounds, setEditorID, ops, translation, ReadHeader, ReadScripts, MarkLoaded, unknown00, unknown08, unknown138: GUESS(low)
#pragma once

extern __declspec(thread) unsigned TESWordOfPowerMemory_tls_0x768;

struct TESWordOfPowerContext
{
    unsigned previous;

    inline explicit TESWordOfPowerContext(unsigned tag) : previous(TESWordOfPowerMemory_tls_0x768)
    {
        TESWordOfPowerMemory_tls_0x768 = tag;
    }

    inline ~TESWordOfPowerContext()
    {
        TESWordOfPowerMemory_tls_0x768 = previous;
    }
};

struct TESWordOfPowerBuffer
{
    char* data;

    TESWordOfPowerBuffer(unsigned long long length, unsigned long long alignment);
    ~TESWordOfPowerBuffer();
};

enum class TESWordOfPowerTag : unsigned
{
    Scripts = 0x44414D56,
    EditorID = 0x44494445,
    Bounds = 0x444E424F,
    FullName = 0x4C4C5546,
    Translation = 0x4D414E54
};

struct TESWordOfPowerFile
{
    unsigned char unknown00[0x2A0];
    unsigned length;

    unsigned char FormType();
    unsigned Subrecord();
    bool Advance();
    void Read(char* destination, unsigned limit);
};

class TESWordOfPower;

struct TESWordOfPowerOps
{
    void* unknown00[0x26];
    void (*readBounds)(TESWordOfPower*, TESWordOfPowerFile*);
    void* unknown138[0xC];
    void (*setEditorID)(TESWordOfPower*, const char*);
};

struct TESWordOfPowerBase
{
    TESWordOfPowerOps* ops;
    unsigned char unknown08[0x18];
};

struct TESWordOfPowerName
{
    unsigned char unknown00[0x10];
};

void TESWordOfPowerReadName(TESWordOfPowerName* name, TESWordOfPowerFile* file);

struct TESWordOfPowerTranslation
{
    void ReadTranslation(TESWordOfPowerFile* file);
};

class TESWordOfPower : public TESWordOfPowerBase, public TESWordOfPowerName
{
public:
    TESWordOfPowerTranslation translation;

    void ReadHeader(TESWordOfPowerFile* file);
    void ReadScripts(TESWordOfPowerFile* file);
    void MarkLoaded(bool loaded);
    bool Load(TESWordOfPowerFile* file);
};

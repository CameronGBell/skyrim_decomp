// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSMenuIcon, BGSMenuIcon::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMenuIconFile, BGSMenuIconBuffer, BGSMenuIconScope, BGSMenuIconForm, BGSMenuIconTexture, BGSMenuIconTable, g_BGSMenuIconTag, unknown, length, formType, recordType, advance, read, saved, data, table, beforeBounds, loadBounds, beforeId, setId, loadTexture, loadHeader, loadScripts: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSMenuIconFile
{
    std::uint8_t unknown[0x2a0];
    std::uint32_t length;

    std::uint8_t formType();
    std::uint32_t recordType();
    bool advance();
    void read(char* data, unsigned capacity);
};

extern __declspec(thread) unsigned g_BGSMenuIconTag;

struct BGSMenuIconScope
{
    unsigned saved;

    BGSMenuIconScope() : saved(g_BGSMenuIconTag) { g_BGSMenuIconTag = 0x65; }
    ~BGSMenuIconScope() { g_BGSMenuIconTag = saved; }
};

struct BGSMenuIconBuffer
{
    char* data;

    BGSMenuIconBuffer(std::size_t length, std::size_t alignment);
    ~BGSMenuIconBuffer();
};

class BGSMenuIcon;

struct BGSMenuIconTable
{
    void* beforeBounds[38];
    void (*loadBounds)(BGSMenuIcon*, BGSMenuIconFile*);
    void* beforeId[12];
    void (*setId)(BGSMenuIcon*, const char*);
};

struct BGSMenuIconForm
{
    const BGSMenuIconTable* table;
    std::uint8_t unknown[0x18];

    void loadHeader(BGSMenuIconFile* file);
    void loadScripts(BGSMenuIconFile* file);
};

struct BGSMenuIconTexture
{
    std::uint8_t unknown[0x10];
    void loadTexture(BGSMenuIconFile* file);
};

class BGSMenuIcon : public BGSMenuIconForm, public BGSMenuIconTexture
{
public:
    bool Load(BGSMenuIconFile* file);
};

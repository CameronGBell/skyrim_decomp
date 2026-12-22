// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TES, TES::GetWaterHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWaterPoint, TESWaterCell, flags, HasWater, cellFlags, FindWater, DefaultHeight, Coordinates, TESWaterLock, Acquire, Release, g_tesWaterLock, g_tesWaterDefault, g_tesWaterOverride_tls_0x5d8, TESWaterHash, TESWaterGuard, TESWaterGuard::TESWaterGuard, TESWaterGuard::~TESWaterGuard, lock, TESWaterEntry, key, cell, next, TESWaterWorld, capacity, end, entries, defaultHeight, CellAt, Lookup, centerX, centerY, interior, world, g_tesWaterScene, unknown00, unknown14, unknown68, unknown78, unknown88, unknownB8, unknownC8, CenterX, CenterY: GUESS(low)
#pragma once

#include <cstdint>

struct TESWaterPoint;
struct TESWaterCell
{
    std::uint8_t unknown00[0x10];
    unsigned flags;
    bool HasWater() const { return ((flags >> 3) & 1) != 0; }
    std::uint8_t unknown14[0x2C];
    unsigned char cellFlags;

    bool FindWater(const TESWaterPoint& point, float& height);
    float DefaultHeight();
    void Coordinates(int& x, int& y);
};

struct TESWaterLock
{
    void Acquire();
    void Release();
};

extern TESWaterLock g_tesWaterLock;
extern const float g_tesWaterDefault;
extern __declspec(thread) bool g_tesWaterOverride_tls_0x5d8;
extern void TESWaterHash(unsigned& hash, unsigned key);

struct TESWaterGuard
{
    TESWaterLock& lock;
    explicit TESWaterGuard(TESWaterLock& value) : lock(value) { lock.Acquire(); }
    ~TESWaterGuard() { lock.Release(); }
};

struct TESWaterEntry
{
    unsigned key;
    TESWaterCell* cell;
    TESWaterEntry* next;
};

struct TESWaterWorld
{
    std::uint8_t unknown00[0x64];
    unsigned capacity;
    std::uint8_t unknown68[8];
    TESWaterEntry* end;
    std::uint8_t unknown78[8];
    TESWaterEntry* entries;
    std::uint8_t unknown88[0xF0];
    float defaultHeight;

    TESWaterCell* CellAt(const TESWaterPoint& point) const;

    TESWaterCell* Lookup(short x, short y) const
    {
        unsigned key = (static_cast<unsigned>(x) << 16) | static_cast<unsigned short>(y);
        TESWaterCell* found = nullptr;
        TESWaterGuard guard(g_tesWaterLock);
        unsigned hash;
        TESWaterHash(hash, key);
        if (entries) {
            auto entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        found = entry->cell;
                        break;
                    }
                    entry = entry->next;
                } while (entry != end);
            }
        }
        return found;
    }
};

class TES
{
public:
    std::uint8_t unknown00[0xB0];
    int centerX;
    int centerY;
    std::uint8_t unknownB8[8];
    TESWaterCell* interior;
    std::uint8_t unknownC8[0x80];
    TESWaterWorld* world;

    int CenterX() const { return centerX; }
    int CenterY() const { return centerY; }

    float GetWaterHeight(const TESWaterPoint& point, TESWaterCell* cell);
};

extern TES* g_tesWaterScene;

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESCombatStyle, TESCombatStyle::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCombatStyleStream, formType, recordType, advance, read, prefix, length, unknown, swapBytes, TESCombatStyleTag_tls_0x768, TESCombatStyleTagScope, saved, TESCombatStyleBuffer, text, TESCombatStyleDispatch, beforeClear, clear, beforeBounds, loadBounds, beforeId, setId, dispatch, readHeader, setFlag, readScripts, TESCombatStyleGeneral, TESCombatStyleMelee, TESCombatStyleFlight, TESCombatStyleCloseRange, values, swapOrder, swapPair, TESCombatStyleReadGeneral, TESCombatStyleReadMelee, TESCombatStyleReadFlight, general, melee, closeRange, longRange, flight, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct TESCombatStyleStream
{
    std::uint8_t prefix[0x2A0];
    unsigned length;
    std::uint8_t unknown[0x45];
    bool swapBytes;

    std::uint8_t formType();
    int recordType();
    bool advance();
    void read(void* destination, unsigned limit);
};

extern __declspec(thread) unsigned TESCombatStyleTag_tls_0x768;

struct TESCombatStyleTagScope
{
    unsigned saved;

    TESCombatStyleTagScope() : saved(TESCombatStyleTag_tls_0x768)
    {
        TESCombatStyleTag_tls_0x768 = 101;
    }

    ~TESCombatStyleTagScope()
    {
        TESCombatStyleTag_tls_0x768 = saved;
    }
};

struct TESCombatStyleBuffer
{
    char* text;

    TESCombatStyleBuffer(std::size_t length, std::size_t alignment);
    ~TESCombatStyleBuffer();
};

class TESCombatStyle;

struct TESCombatStyleDispatch
{
    void* beforeClear[5];
    void (*clear)(TESCombatStyle*);
    void* beforeBounds[32];
    void (*loadBounds)(TESCombatStyle*, TESCombatStyleStream*);
    void* beforeId[12];
    bool (*setId)(TESCombatStyle*, const char*);
};

struct TESCombatStyleGeneral { std::uint8_t unknown[40]; };
struct TESCombatStyleMelee { std::uint8_t unknown[32]; };
struct TESCombatStyleFlight { std::uint8_t unknown[32]; };

struct TESCombatStyleCloseRange
{
    unsigned values[4];

    inline void swapOrder()
    {
        swapPair(values[0], values[1]);
        swapPair(values[2], values[3]);
    }

    static inline void swapPair(unsigned& first, unsigned& second)
    {
// Convert the first range setting to the opposite byte order.
        first = _byteswap_ulong(first);
// Keep both settings in the same byte order.
        second = _byteswap_ulong(second);
    }
};

void TESCombatStyleReadGeneral(TESCombatStyleStream* stream, TESCombatStyleGeneral* data);
void TESCombatStyleReadMelee(TESCombatStyleStream* stream, TESCombatStyleMelee* data);
void TESCombatStyleReadFlight(TESCombatStyleStream* stream, TESCombatStyleFlight* data);

class TESCombatStyle
{
public:
    bool Load(TESCombatStyleStream* stream);
    void readHeader(TESCombatStyleStream* stream);
    void setFlag(bool enabled);
    void readScripts(TESCombatStyleStream* stream);

    TESCombatStyleDispatch* dispatch;
    std::uint8_t unknown[0x18];
    TESCombatStyleGeneral general;
    TESCombatStyleMelee melee;
    TESCombatStyleCloseRange closeRange;
    unsigned longRange;
    TESCombatStyleFlight flight;
    unsigned flags;
};

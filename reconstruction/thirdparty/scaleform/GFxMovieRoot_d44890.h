// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, GFxASCharacter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, other headers declare their own
// GFxMovieRoot::AdvanceCharacters, AdvanceFrame, CheckAdvanceStatus, AddToOptimizedPlayList, IsLoaded, IsOptimized, IsOptimizedListDirty, kUnloadedBit, characterFlags, playNext, optimizedPlayNext, optimized, rebuildMark, optimizedListDirty, playListHead, optimizedListHead, a_nextFrame, a_framePos, a_playingNow, a_root, unk08, unk97, unkB8, unkC8, unkE8Low, unkE8High, unk0000, unk25E0Low, unk25E0High, unk25E4: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48: GUESS(low); slot placeholders
// character, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;

// A character with its own timeline, as far as the movie's advance step reads it.
class GFxASCharacter
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void AdvanceFrame(bool a_nextFrame, float a_framePos);  // 1F
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual std::int32_t CheckAdvanceStatus(bool a_playingNow);      // 49

    static constexpr std::uint32_t kUnloadedBit = 6;  // in characterFlags

    // Whether the character is still part of the movie.
    bool IsLoaded() const { return !((characterFlags >> kUnloadedBit) & 1); }
    // Whether the character is in the optimized advance list.
    bool IsOptimized() const { return optimized; }

    void AddToOptimizedPlayList(GFxMovieRoot* a_root);  // callee at 0xd310b0

    std::uint8_t    unk08[0x8E];        // 08
    std::uint8_t    characterFlags;     // 96
    std::uint8_t    unk97[0x19];        // 97
    GFxASCharacter* playNext;           // B0
    std::uint8_t    unkB8[0x08];        // B8
    GFxASCharacter* optimizedPlayNext;  // C0
    std::uint8_t    unkC8[0x20];        // C8
    std::uint32_t   unkE8Low : 18;      // E8
    std::uint32_t   optimized : 1;      // E8, bit 18
    std::uint32_t   rebuildMark : 1;    // E8, bit 19
    std::uint32_t   unkE8High : 12;     // E8
};
static_assert(offsetof(GFxASCharacter, characterFlags) == 0x96, "characterFlags offset");
static_assert(offsetof(GFxASCharacter, playNext) == 0xB0, "playNext offset");
static_assert(offsetof(GFxASCharacter, optimizedPlayNext) == 0xC0, "optimizedPlayNext offset");

// The movie, as far as its advance step reads it.
class GFxMovieRoot
{
public:
    // Whether the optimized advance list has to be built again.
    bool IsOptimizedListDirty() const { return optimizedListDirty; }

    // Advances the characters that are due, from the optimized list or, when that is out of date, from the whole play list.
    void AdvanceCharacters(bool a_nextFrame, float a_framePos);  // compared: 0xd44890

    std::uint8_t    unk0000[0x25E0];         // 0000
    std::uint32_t   unk25E0Low : 19;         // 25E0
    std::uint32_t   optimizedListDirty : 1;  // 25E0, bit 19
    std::uint32_t   unk25E0High : 12;        // 25E0
    std::uint8_t    unk25E4[0x57C];          // 25E4
    GFxASCharacter* playListHead;            // 2B60
    GFxASCharacter* optimizedListHead;       // 2B68
};
static_assert(offsetof(GFxMovieRoot, playListHead) == 0x2B60, "playListHead offset");
static_assert(offsetof(GFxMovieRoot, optimizedListHead) == 0x2B68, "optimizedListHead offset");

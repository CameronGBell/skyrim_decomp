// Source exposure: mixed (sibling game-code names and body, community headers and the public Fallout 4 sibling, all through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj43f9d0, Obj43f9d0::Function43f9d0, a_arg1, Obj43f9d0::unk00, Obj43f9d0::unk01: GUESS(low) STANDIN; the owner class and the fields are not identified, only what the functions do with them
// Obj43f9d0::Obj43f9d0, Obj43f9d0::unk02, unk03, unk08, unk10, unk18, unk20, unk38, unk50, unk68, unk70, unk74, unk78, unk7C, unk80, SceneNode43e330, unk304, Item43e330_38, Item43e330_50, Singleton43e330, g_sceneNode20d68b0, g_obj219e5d8, g_setting20b09d8, g_setting20b09f0, g_setting20b0a08, g_setting20d6798: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

extern std::uint8_t g_setting20b09d8;  // data at 0x20b09d8
extern std::uint8_t g_setting20b09f0;  // data at 0x20b09f0
extern std::uint8_t g_setting20b0a08;  // data at 0x20b0a08
extern float g_setting20d6798;  // data at 0x20d6798

struct Item43e330_38;
struct Item43e330_50;

struct SceneNode43e330
{
    std::uint8_t unk00[0x304];  // 00
    float unk304;               // 304
};

extern SceneNode43e330* g_sceneNode20d68b0;

class Obj43f9d0;
extern Obj43f9d0* g_obj219e5d8;

// Records the one instance.
class Singleton43e330
{
public:
    Singleton43e330();
    // Forgets the instance.
    ~Singleton43e330() { g_obj219e5d8 = nullptr; }
};

// A partial view of the class that owns both functions.
class Obj43f9d0 : public Singleton43e330
{
public:
    Obj43f9d0();  // compared: 0x43e330
    void Function43f9d0(std::uint8_t a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    void* unk08;         // 08
    void* unk10;         // 10
    void* unk18;         // 18
    BSTArray<void*, BSTArrayHeapAllocator> unk20;  // 20
    BSTArray<Item43e330_38*, BSTArrayHeapAllocator> unk38;  // 38
    BSTArray<Item43e330_50*, BSTArrayHeapAllocator> unk50;  // 50
    std::uint8_t unk68[8];  // 68
    std::uint32_t unk70;  // 70
    float unk74;          // 74
    float unk78;          // 78
    std::uint32_t unk7C;  // 7C
    float unk80;          // 80
};

// Records the instance being built.
inline Singleton43e330::Singleton43e330()
{
    g_obj219e5d8 = static_cast<Obj43f9d0*>(this);
}

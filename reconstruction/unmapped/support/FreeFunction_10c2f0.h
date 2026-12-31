// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Import_17c91e8, Function10c2f0, Import_17c91f0, Function113780, Import_17c8440, Function123ee0, Import_17c8df8, Function12e620, Import_17c8248, Function5f22c0, Import_17c8cc0, Function13da7a0, Function13da7e0, Import_17c8bd0, Function146e770, Import_17c8bd8, Function146e820, Import_17c8b78, Function15b9770, Function13b780, Helper_13d680, Function295900, CellDist_295900, lead, clipDist, Function8f5410, CameraPair_8f5410, header, first, second, Functionbfbf50, Helper_bfbf80, Functionf22590, Helper_f24f30, Function11e2eb0, g_base_31ec8d8, Helper_11e2ed0: GUESS(low) STANDIN; clean-room names for thunks and small leaf helpers
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void Import_17c91e8();  // import at 0x17c91e8
extern "C" __declspec(dllimport) void Import_17c91f0();  // import at 0x17c91f0
extern "C" __declspec(dllimport) void Import_17c8440();  // import at 0x17c8440
extern "C" __declspec(dllimport) void Import_17c8df8();  // import at 0x17c8df8
extern "C" __declspec(dllimport) void Import_17c8248();  // import at 0x17c8248
extern "C" __declspec(dllimport) void Import_17c8cc0();  // import at 0x17c8cc0
extern "C" __declspec(dllimport) void Import_17c8bd0();  // import at 0x17c8bd0
extern "C" __declspec(dllimport) void Import_17c8bd8();  // import at 0x17c8bd8
extern "C" __declspec(dllimport) void Import_17c8b78();  // import at 0x17c8b78
void Helper_13d680(void* a_first, void* a_second, std::uint8_t a_mode);  // callee at 0x13d680
struct CellDist_295900
{
    std::uint8_t lead[0x40];  // 00
    float        clipDist;    // 40
};
static_assert(offsetof(CellDist_295900, clipDist) == 0x40, "CellDist_295900::clipDist offset");
struct CameraPair_8f5410
{
    std::uint8_t header[0x58];  // 00
    void*        first;         // 58
    void*        second;        // 60
};
static_assert(offsetof(CameraPair_8f5410, first) == 0x58, "CameraPair_8f5410::first offset");
static_assert(offsetof(CameraPair_8f5410, second) == 0x60, "CameraPair_8f5410::second offset");
void Helper_bfbf80(void* a_first, void* a_second, void* a_third, bool a_flag);  // callee at 0xbfbf80
void Helper_f24f30(void* a_first, void* a_second, void* a_third, bool a_flag);  // callee at 0xf24f30
extern std::uint8_t* g_base_31ec8d8;  // global at 0x31ec8d8
void Helper_11e2ed0(void* a_first, void* a_second, void* a_target);  // callee at 0x11e2ed0

void Function10c2f0();  // compared: 0x10c2f0
void Function113780();  // compared: 0x113780
void Function123ee0();  // compared: 0x123ee0
void Function12e620();  // compared: 0x12e620
void Function5f22c0();  // compared: 0x5f22c0
void Function13da7a0();  // compared: 0x13da7a0
void Function13da7e0();  // compared: 0x13da7e0
void Function146e770();  // compared: 0x146e770
void Function146e820();  // compared: 0x146e820
void Function15b9770();  // compared: 0x15b9770
void Function13b780(void* a_first, void* a_second);  // compared: 0x13b780
float Function295900(const CellDist_295900* a_self);  // compared: 0x295900
void Function8f5410(CameraPair_8f5410* a_self);  // compared: 0x8f5410
void Functionbfbf50(void* a_first, void* a_second, void* a_third);  // compared: 0xbfbf50
void Functionf22590(void* a_first, void* a_second, void* a_third);  // compared: 0xf22590
void Function11e2eb0(void* a_first, void* a_second);  // compared: 0x11e2eb0

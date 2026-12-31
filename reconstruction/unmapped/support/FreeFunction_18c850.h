// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function18c850, Helper_18c870, Function1de0a0, Helper_3b4b40, Function2754b0, Helper_3002f0, Function29e660, Helper_1e60b0, Function2a0c60, Function3fefe0, g_fnPtr_20bcee0, Function432810, Helper_4290e0, Function464a20, SmallState_464a20, vtable, count, capacity, active, flag, Function582840, Function585fa0, Function5eacd0, Function6a5350, Helper_6b6f30, Function935090, Helper_936340, Function99bab0, Helper_9acff0, Functiona66fd0, Functionb2ed90, Functionc8b260, Helper_c8b290, Functioncd6a80, Helper_cd53d0, Functioncd6a90, Functioncd6ac0, Functioncea590, Helper_cea730, Functiond47340, Helper_d477f0, Functiond53950, Helper_d67430, Functiond53f50, Helper_d544e0, Functiond77b90, Helper_d77680, Functione0e940, Functione0eec0, Functione0f2d0, Functioneae560, Function10108b0, Function11b70b0, g_base_31ec8d8, Helper_11b70d0, Function11b7580, Helper_11b75a0: GUESS(low) STANDIN; clean-room names for small forwarding thunks and leaf helpers
#pragma once

#include <cstddef>
#include <cstdint>

void Helper_18c870(void* a_first, void* a_second, std::uint8_t a_mode);  // callee at 0x18c870
void Helper_3b4b40(void* a_self, bool a_flag);  // callee at 0x3b4b40
void Helper_3002f0(void* a_self, bool a_flag);  // callee at 0x3002f0
void Helper_1e60b0(void* a_self, bool a_flag);  // callee at 0x1e60b0
extern void (*g_fnPtr_20bcee0)(void* a_first, void* a_second);  // global at 0x20bcee0
void Helper_4290e0(bool a_flag);  // callee at 0x4290e0
struct SmallState_464a20
{
    void*         vtable;    // 00
    std::uint64_t count;     // 08
    std::uint32_t capacity;  // 10
    std::uint8_t  active;    // 14
    std::uint8_t  flag;      // 15
};
static_assert(offsetof(SmallState_464a20, count) == 0x08, "SmallState_464a20::count offset");
static_assert(offsetof(SmallState_464a20, capacity) == 0x10, "SmallState_464a20::capacity offset");
static_assert(offsetof(SmallState_464a20, active) == 0x14, "SmallState_464a20::active offset");
static_assert(offsetof(SmallState_464a20, flag) == 0x15, "SmallState_464a20::flag offset");
void Helper_6b6f30(void* a_self, bool a_flag);  // callee at 0x6b6f30
void Helper_936340(void* a_self, bool a_flag);  // callee at 0x936340
void Helper_9acff0(bool a_flag);  // callee at 0x9acff0
void Helper_c8b290(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_fifth);  // callee at 0xc8b290, compared in a unit of its own
void Helper_cd53d0(void* a_self, bool a_flag);  // callee at 0xcd53d0
void Helper_cea730(void* a_first, void* a_second, void* a_third, bool a_flag);  // callee at 0xcea730
void Helper_d477f0(void* a_first, void* a_second, std::uint8_t a_mode);  // callee at 0xd477f0
void Helper_d67430(void* a_first, void* a_second, std::uint8_t a_mode);  // callee at 0xd67430
void Helper_d544e0(void* a_first, void* a_second, std::uint8_t a_mode);  // callee at 0xd544e0
void Helper_d77680(void* a_self, bool a_flag);  // callee at 0xd77680
extern std::uint8_t* g_base_31ec8d8;  // global at 0x31ec8d8
void Helper_11b70d0(void* a_self, void* a_target);  // callee at 0x11b70d0
void Helper_11b75a0(void* a_self, void* a_target);  // callee at 0x11b75a0

void Function18c850(void* a_first, void* a_second);  // compared: 0x18c850
void Function1de0a0(void* a_self);  // compared: 0x1de0a0
void Function2754b0(void* a_self);  // compared: 0x2754b0
void Function29e660(void* a_self);  // compared: 0x29e660
void Function2a0c60(void* a_self);  // compared: 0x2a0c60
void Function3fefe0(void* a_unused, void* a_first, void* a_second);  // compared: 0x3fefe0
void Function432810();  // compared: 0x432810
void Function464a20(SmallState_464a20* a_self, std::uint8_t a_flag);  // compared: 0x464a20
void Function582840();  // compared: 0x582840
void Function585fa0();  // compared: 0x585fa0
void Function5eacd0();  // compared: 0x5eacd0
void Function6a5350(void* a_self);  // compared: 0x6a5350
void Function935090(void* a_self);  // compared: 0x935090
void Function99bab0();  // compared: 0x99bab0
void Functiona66fd0();  // compared: 0xa66fd0
void* Functionb2ed90(void* a_self);  // compared: 0xb2ed90
void Functionc8b260(void* a_unused, void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_fifth);  // compared: 0xc8b260
void Functioncd6a80(void* a_self);  // compared: 0xcd6a80
void Functioncd6a90(void* a_self);  // compared: 0xcd6a90
void Functioncd6ac0(void* a_self);  // compared: 0xcd6ac0
void Functioncea590(void* a_first, void* a_second, void* a_third);  // compared: 0xcea590
void Functiond47340(void* a_first, void* a_second);  // compared: 0xd47340
void Functiond53950(void* a_first, void* a_second);  // compared: 0xd53950
void Functiond53f50(void* a_first, void* a_second);  // compared: 0xd53f50
void Functiond77b90(void* a_self);  // compared: 0xd77b90
void Functione0e940(void* a_first, void* a_second);  // compared: 0xe0e940
void Functione0eec0(void* a_first, void* a_second);  // compared: 0xe0eec0
void Functione0f2d0(void* a_first, void* a_second);  // compared: 0xe0f2d0
void Functioneae560();  // compared: 0xeae560
void Function10108b0();  // compared: 0x10108b0
void Function11b70b0(void* a_self);  // compared: 0x11b70b0
void Function11b7580(void* a_self);  // compared: 0x11b7580

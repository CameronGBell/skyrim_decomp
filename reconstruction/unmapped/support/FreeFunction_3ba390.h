// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3ba390, ConditionItem_3ba390, ConditionList_3ba390, ConditionSolution_3ba390, EvalCondition_3ba390: GUESS(low) STANDIN
// g_slot620_3ba390_tls_0x620, g_slot650_3ba390_tls_0x650, g_slot648_3ba390_tls_0x648, g_slot640_3ba390_tls_0x640: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ConditionItem_3ba390
{
    ConditionItem_3ba390* next;      // 00
    std::uint8_t          unk08[0x28];
    std::uint8_t          flags;     // 30
};
static_assert(offsetof(ConditionItem_3ba390, flags) == 0x30, "ConditionItem_3ba390::flags offset");

struct ConditionList_3ba390
{
    ConditionItem_3ba390* head;  // 00
};

struct ConditionSolution_3ba390
{
    std::uint8_t unk00[0x10];
    void*        slot10;   // 10
    void*        slot18;   // 18
    void*        slot20;   // 20
    bool         flag28;   // 28
    std::uint8_t unk29[7];
    void*        slot30;   // 30
};
static_assert(offsetof(ConditionSolution_3ba390, slot10) == 0x10, "ConditionSolution_3ba390::slot10 offset");
static_assert(offsetof(ConditionSolution_3ba390, slot18) == 0x18, "ConditionSolution_3ba390::slot18 offset");
static_assert(offsetof(ConditionSolution_3ba390, slot20) == 0x20, "ConditionSolution_3ba390::slot20 offset");
static_assert(offsetof(ConditionSolution_3ba390, flag28) == 0x28, "ConditionSolution_3ba390::flag28 offset");
static_assert(offsetof(ConditionSolution_3ba390, slot30) == 0x30, "ConditionSolution_3ba390::slot30 offset");

bool EvalCondition_3ba390(void* a_context, ConditionItem_3ba390* a_item, ConditionSolution_3ba390* a_solution);  // 0x3baa30

__declspec(thread) extern void* g_slot620_3ba390_tls_0x620;
__declspec(thread) extern void* g_slot650_3ba390_tls_0x650;
__declspec(thread) extern void* g_slot648_3ba390_tls_0x648;
__declspec(thread) extern void* g_slot640_3ba390_tls_0x640;

bool Function3ba390(const ConditionList_3ba390* a_list, ConditionSolution_3ba390* a_solution, void* a_context);  // compared: 0x3ba390

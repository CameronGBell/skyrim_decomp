// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedText_13491f0, Item_13491f0, Storage_13491f0, FixedVector_13491f0, Function13491f0: GUESS(low) STANDIN
// g_logCategory_13491f0, g_warningFormat_13491f0, g_warningText_13491f0, IsFiltered_13491f0, IsBuffered_13491f0, Level_13491f0, ShouldLog_13491f0, Record_13491f0, Print_13491f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedText_13491f0
{
    static constexpr std::size_t kCapacity = 0x1F3;

    void Append(const char* a_text, std::size_t a_count);  // callee at 0x1347460

    FixedText_13491f0& operator=(const FixedText_13491f0& a_rhs)
    {
        length = 0;
        text[0] = 0;
        Append(a_rhs.text, a_rhs.length);
        return *this;
    }

    std::uint64_t unk00;              // 000
    std::size_t   length;             // 008
    char          text[kCapacity + 1];  // 010
};
static_assert(sizeof(FixedText_13491f0) == 0x208, "FixedText_13491f0 size");

struct Item_13491f0
{
    void CopyFrom(const Item_13491f0& a_rhs)
    {
        field00 = a_rhs.field00;
        field08 = a_rhs.field08;
        text10 = a_rhs.text10;
    }

    std::uint32_t     field00;  // 000
    std::uint64_t     field08;  // 008
    FixedText_13491f0 text10;   // 010
};
static_assert(sizeof(Item_13491f0) == 0x218, "Item_13491f0 size");

struct Storage_13491f0
{
    void Reallocate_1348d80(std::size_t a_count);                                             // callee at 0x1348d80
    void EmplaceReallocate_1344a70(Item_13491f0* a_where, const Item_13491f0& a_value);       // callee at 0x1344a70
    void EmplaceReallocateMove_1344e00(Item_13491f0* a_where, Item_13491f0& a_value);         // callee at 0x1344e00
    void PushBackSpill_1349430(const Item_13491f0& a_value);                                  // callee at 0x1349430

    [[noreturn]] static void Xlength_1348ea0();  // callee at 0x1348ea0
    static void MoveConstruct_1345580(Item_13491f0* a_dst, Item_13491f0& a_src);              // callee at 0x1345580

    void Reserve(std::size_t a_count)
    {
        if (a_count > static_cast<std::size_t>(end - first)) {
            if (a_count > (static_cast<std::size_t>(-1) / sizeof(Item_13491f0))) {
                Xlength_1348ea0();
            }
            Reallocate_1348d80(a_count);
        }
    }

    void PushBack(const Item_13491f0& a_value)
    {
        if (end != last) {
            last->CopyFrom(a_value);
            ++last;
        } else {
            EmplaceReallocate_1344a70(last, a_value);
        }
    }

    void PushBackMove(Item_13491f0& a_value)
    {
        if (end != last) {
            MoveConstruct_1345580(last, a_value);
            ++last;
        } else {
            EmplaceReallocateMove_1344e00(last, a_value);
        }
    }

    Item_13491f0* first;  // 00
    Item_13491f0* last;   // 08
    Item_13491f0* end;    // 10
};
static_assert(sizeof(Storage_13491f0) == 0x18, "Storage_13491f0 size");

struct FixedVector_13491f0
{
    Storage_13491f0 heap;           // 00
    std::size_t     size;           // 18
    Item_13491f0    inlineData[3];  // 20
};
static_assert(offsetof(FixedVector_13491f0, inlineData) == 0x20, "FixedVector_13491f0::inlineData offset");

extern std::int32_t g_logCategory_13491f0;    // data at 0x20d5024
extern const char   g_warningFormat_13491f0[];  // data at 0x1acf9f0
extern const char   g_warningText_13491f0[];    // data at 0x1acf9a0

bool         IsFiltered_13491f0(std::int32_t a_category, std::int32_t a_level);                       // callee at 0x128c360
bool         IsBuffered_13491f0();                                                                    // callee at 0x128c380
std::int32_t Level_13491f0(std::int32_t a_category);                                                  // callee at 0x128c340
bool         ShouldLog_13491f0(std::int32_t a_level, std::int32_t a_category);                        // callee at 0x128c1a0
void         Record_13491f0(std::int32_t a_level, const char* a_format, const char* a_text);          // callee at 0x12586a0
void         Print_13491f0(std::int32_t a_level, const char* a_format, const char* a_text);           // callee at 0x12586e0

// Appends an item to a vector with three inline slots, spilling to heap storage and logging a warning on overflow.
void Function13491f0(FixedVector_13491f0& a_vector, const Item_13491f0& a_value);  // compared: 0x13491f0

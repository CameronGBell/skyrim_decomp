// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function7625f0, MemoryManager_7625f0, String_7625f0, FixedString_7625f0, Description_7625f0, Form_7625f0, UserEvents_7625f0, UIManager_7625f0, GetDefaultObject_7625f0, GetEmptyFixedString_7625f0, g_emptyString1b58020, g_userEvents32048d0, g_uiManager3245338, g_flt1b5be6c, g_flt1b5be98, g_memMgr369a810, g_memInitState369ac98: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern const char  g_emptyString1b58020[];  // 0x1b58020
extern const float g_flt1b5be6c;            // 0x1b5be6c
extern const float g_flt1b5be98;            // 0x1b5be98

struct MemoryManager_7625f0
{
    void SetUpOnce(std::uint32_t* a_state);        // compared callee: 0xcde810
    void Deallocate(void* a_ptr, bool a_aligned);  // compared callee: 0xcde6a0
};

extern MemoryManager_7625f0 g_memMgr369a810;        // 0x369a810
extern std::uint32_t        g_memInitState369ac98;  // 0x369ac98

class String_7625f0
{
public:
    String_7625f0() : data(nullptr), size(0), capacity(0) {}

    // Releases the heap string buffer through the global memory manager when allocated.
    ~String_7625f0()
    {
        char* const buffer = data;
        if (buffer) {
            if (g_memInitState369ac98 != 2u) {
                g_memMgr369a810.SetUpOnce(&g_memInitState369ac98);
            }
            g_memMgr369a810.Deallocate(buffer, false);
        }
    }

    const char* CStr() const { return data ? data : g_emptyString1b58020; }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_7625f0) == 0x10, "String_7625f0 size");

class FixedString_7625f0
{
public:
    explicit FixedString_7625f0(const char* a_text);  // compared callee: 0xeb0f90
    ~FixedString_7625f0();                            // compared callee: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedString_7625f0) == 0x08, "FixedString_7625f0 size");

struct Description_7625f0
{
    void GetDescription(String_7625f0* a_out, void* a_parent, std::uint32_t a_chunkTag);  // compared callee: 0x1e1380

    std::uint64_t unk00;  // 00
};

struct Form_7625f0
{
    std::uint8_t       gap00[0x30];    // 00
    Description_7625f0 description30;  // 30
};
static_assert(offsetof(Form_7625f0, description30) == 0x30, "Form_7625f0::description30 offset");

struct UserEvents_7625f0
{
    std::uint8_t       gap00[0x78];    // 000
    FixedString_7625f0 event78;        // 078
    std::uint8_t       gap80[0x10];    // 080
    FixedString_7625f0 event90;        // 090
    std::uint8_t       gap98[0x1B8];   // 098
    FixedString_7625f0 event250;       // 250
};
static_assert(offsetof(UserEvents_7625f0, event78) == 0x78, "UserEvents_7625f0::event78 offset");
static_assert(offsetof(UserEvents_7625f0, event90) == 0x90, "UserEvents_7625f0::event90 offset");
static_assert(offsetof(UserEvents_7625f0, event250) == 0x250, "UserEvents_7625f0::event250 offset");

struct UIManager_7625f0
{
    void ShowHint(const FixedString_7625f0* a_event, const FixedString_7625f0* a_text, float a_f1, float a_f2, std::uint32_t a_mode);  // compared callee: 0x9311c0
};

extern UserEvents_7625f0* g_userEvents32048d0;  // 0x32048d0
extern UIManager_7625f0*  g_uiManager3245338;   // 0x3245338

Form_7625f0*              GetDefaultObject_7625f0(std::uint32_t a_id);  // compared callee: 0x154440
const FixedString_7625f0* GetEmptyFixedString_7625f0();                 // compared callee: 0x17eed0

// Displays the tutorial hint for default object IDs 0x105..0x107 using the corresponding input event name.
void Function7625f0(std::uint32_t a_id);  // compared: 0x7625f0

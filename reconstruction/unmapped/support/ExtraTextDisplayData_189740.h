// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ExtraTextDisplayData, ExtraTextDisplayData::GetDisplayName: CRASHLOGGER_PDB(59818@2026.10.24)
// TextMemManager, TextFixedString, TextTempString, FreeTextBlock, g_textMemMgr, g_textMemMgrState, g_textEmptyString, InitTextMemManager, FreeTextMem, displayName, displayNameText, ownerQuest, ownerInstance, temperFactor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TextMemManager;

extern TextMemManager g_textMemMgr;       // 0x369a810
extern std::uint32_t  g_textMemMgrState;  // 0x369ac98
extern const char     g_textEmptyString[];  // 0x1b58020

void InitTextMemManager(TextMemManager* a_mgr, std::uint32_t* a_state);        // 0xcde810
void FreeTextMem(TextMemManager* a_mgr, void* a_ptr, bool a_aligned);          // 0xcde6a0

struct TextFixedString
{
    void Set(const char* a_str, std::uint32_t a_flags);  // 0xeb1430

    const char* data;  // 00
};
static_assert(offsetof(TextFixedString, data) == 0x00, "TextFixedString::data offset");

// noexcept: the target's exception data has a terminate state covering this call.
inline void FreeTextBlock(void* a_ptr) noexcept
{
    if (g_textMemMgrState != 2u) {
        InitTextMemManager(&g_textMemMgr, &g_textMemMgrState);
    }
    FreeTextMem(&g_textMemMgr, a_ptr, false);
}

struct TextTempString
{
    TextTempString() : data(nullptr), lengthAndCap(0u) {}

    ~TextTempString()
    {
        char* buf = data;
        if (buf != nullptr) {
            FreeTextBlock(buf);
        }
    }

    const char* CStr() const
    {
        return data == nullptr ? g_textEmptyString : data;
    }

    char*         data;          // 00
    std::uint32_t lengthAndCap;  // 08
};
static_assert(offsetof(TextTempString, data) == 0x00, "TextTempString::data offset");
static_assert(offsetof(TextTempString, lengthAndCap) == 0x08, "TextTempString::lengthAndCap offset");

class ExtraTextDisplayData
{
public:
    const char* GetDisplayName(void* a_baseObject, float a_temperFactor);  // compared: 0x189740

    void InitDefaultName();                                                              // 0x189df0
    void BuildDisplayName(TextTempString* a_out, void* a_baseObject, float a_temperFactor);  // 0x189b40

    std::uint8_t    unk00[0x10];      // 00
    TextFixedString displayName;      // 10
    void*           displayNameText;  // 18
    void*           ownerQuest;       // 20
    std::int32_t    ownerInstance;    // 28
    float           temperFactor;     // 2C
};
static_assert(offsetof(ExtraTextDisplayData, displayName) == 0x10, "displayName offset");
static_assert(offsetof(ExtraTextDisplayData, displayNameText) == 0x18, "displayNameText offset");
static_assert(offsetof(ExtraTextDisplayData, ownerQuest) == 0x20, "ownerQuest offset");
static_assert(offsetof(ExtraTextDisplayData, ownerInstance) == 0x28, "ownerInstance offset");
static_assert(offsetof(ExtraTextDisplayData, temperFactor) == 0x2C, "temperFactor offset");

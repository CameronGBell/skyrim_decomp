// Source exposure: mixed (the pinned image listing and its run-time type information; merged units named below; through those, the sources they name).
// Code origin: original reconstruction from the pinned image listing; the setter follows the merged bscore/BSStringT_10d710.h.
// BGSSaveLoadManager: EXE_RTTI
// BGSSaveLoadManager::Function629c20, kCodePageUTF8, g_wideText3223e70, g_translatedText322be70, BSScaleformManager::Function11706c0, a_text, a_out, a_maxLength, a_key, a_translation: GUESS(low)
// BSString, BSString::Set, BSString::data, BSString::length, BSString::capacity: GUESS(low); as in the merged bscore/BSString_60b4f0.h
// BSFixedStringW, BSFixedStringW::Seteb1d20, BSFixedStringW::Geteb1be0, BSFixedStringW::data, a_flag: GUESS(low); as in the merged bsscaleform/BSScaleformTranslator_117f070.h
// BSScaleformManager, g_scaleformManager369b060: GUESS(low); as in the merged bsscaleform/FreeFunction_1178880.h
// WideCharToMultiByte, a_codePage, a_flags, a_wideText, a_wideCount, a_count, a_defaultChar, a_usedDefaultChar, mbstowcs_s, strlen, _countof, _TRUNCATE: OBSERVED; Windows and C library functions and macros, declared by their documented names
// ClampLength10d710, AllocateBlock10d710, FreeBlock10d710: from bscore/BSStringT_10d710.h, labelled there; Function10c1d0, Function10c240: from unmapped/support/FreeFunction_10c1d0.h and FreeFunction_10c240.h, labelled there
// Adapted bodies: BSString::Set, from BSStringT::Set in the merged bscore/BSStringT_10d710.h (this project), with the image's out-of-line copy functions
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <string.h>

#include "../../bscore/BSStringT_10d710.h"
#include "../../unmapped/support/FreeFunction_10c1d0.h"
#include "../../unmapped/support/FreeFunction_10c240.h"

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int a_codePage, unsigned long a_flags, const wchar_t* a_wideText,
    int a_wideCount, char* a_text, int a_count, const char* a_defaultChar, int* a_usedDefaultChar);

// The engine's text on the heap, with the setter this function needs.
class BSString
{
public:
    // Copies a text into the string's own block; see Set below.
    bool Set(const char* a_text, std::uint32_t a_maxLength = 0);

    // 00
    char* data;
    // 08
    std::uint16_t length;
    // 0A
    std::uint16_t capacity;
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// Copies a text into the string's own block, which is replaced when it is too small. The steps are those of
// BSStringT::Set in bscore/BSStringT_10d710.h, compared there at 0x10d710; the copies call the image's
// out-of-line memmove_s and memcpy_s, as bscore/BSStringT_10d710.h's callers in this image do.
// BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around.
inline bool BSString::Set(const char* a_text, std::uint32_t a_maxLength)
{
    const std::uint32_t textLength = a_text ? static_cast<std::uint32_t>(strlen(a_text)) : 0;
    const std::uint32_t limit = a_maxLength ? a_maxLength : textLength;
    std::uint32_t size = limit + 1;
    char* const old = data;
    if (size > capacity) {
        AllocateBlock10d710(data, capacity, size);
        const std::uint32_t room = capacity;
        size = room < size ? room : size;
    }
    const std::uint32_t count = size <= textLength ? size - 1 : textLength;
    if (data) {
        if (a_text) {
            if (capacity >= 1) {
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to memcpy_s.
                if (data > a_text && data <= a_text + count) {
                    Function10c1d0(data, capacity, a_text, count);
                } else if (data != a_text) {
                    Function10c240(data, capacity, a_text, count);
                }
                data[count] = 0;
                length = ClampLength10d710(count);
            } else {
                length = 0;
            }
        } else if (size) {
            data[0] = 0;
            length = 0;
        } else {
            data = nullptr;
            length = 0;
            capacity = 0;
        }
        if (old != data && old) {
            FreeBlock10d710(old);
        }
    }
    return count != 0;
}

// A handle to a shared wide string.
class BSFixedStringW
{
public:
    BSFixedStringW() : data(nullptr) {}
    ~BSFixedStringW();  // callee at 0xeb1a70

    void           Seteb1d20(const wchar_t* a_text, std::uint32_t a_flag);  // callee at 0xeb1d20
    const wchar_t* Geteb1be0() const;                                      // callee at 0xeb1be0

    // 00
    const wchar_t* data;
};

class BSScaleformManager
{
public:
    // Looks a key up in the loaded translations; true when there is one.
    bool Function11706c0(const BSFixedStringW& a_key, BSFixedStringW& a_translation);
};
extern BSScaleformManager* g_scaleformManager369b060;

// The code page of UTF-8 text.
constexpr unsigned int kCodePageUTF8 = 65001;

// Scratch buffers for the text while it is translated.
extern wchar_t g_wideText3223e70[0x4000];
extern char g_translatedText322be70[0x4000];

class BGSSaveLoadManager
{
public:
    // Puts the translation of a_text into a_out, or a_text itself when it has none; returns whether it had one.
    bool Function629c20(const char* a_text, BSString& a_out);
};

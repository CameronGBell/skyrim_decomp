// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction written from the pinned image listing; the form follows the merged unmapped/support/FreeFunction_143b7f0.cpp (this project).
// SPDX-License-Identifier: CC0-1.0
// RequestUrl1380320, UrlParams1380320, MakeUrl1380320, a_params, a_other, a_text, noThird, number, first, second, third, flag, url: GUESS(low) STANDIN; what the texts of the address stand for is not known
// g_base1afccb0, g_base1afccc8, g_part1afccf8, g_part1afcd00, g_part1afcd08, g_part1afcd10, g_part1afcd1c, g_part1afcd24, g_name1afcd2c, g_format1af4438: GUESS(low); texts of the image, declared only
// UrlText_13e5980, Append13e5f70, NumberText137eb20, SetFormatted, TextOf13560f0, AddParameter13e5fe0, IsEmpty128eed0, g_true, g_false: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_143b7f0.h"

extern const char g_base1afccb0[];    // data at 0x1afccb0, the start of the address when the third text is empty
extern const char g_base1afccc8[];    // data at 0x1afccc8, the start of the address otherwise
extern const char g_part1afccf8[];    // data at 0x1afccf8, a part of the address
extern const char g_part1afcd00[];    // data at 0x1afcd00, a part of the address
extern const char g_part1afcd08[];    // data at 0x1afcd08, a part of the address
extern const char g_part1afcd10[];    // data at 0x1afcd10, a part of the address
extern const char g_part1afcd1c[];    // data at 0x1afcd1c, a part of the address
extern const char g_part1afcd24[];    // data at 0x1afcd24, a part of the address
extern const char g_name1afcd2c[];    // data at 0x1afcd2c, the name of a parameter
extern const char g_format1af4438[];  // data at 0x1af4438, the format of a 64-bit number

// The address of a request, which can start empty and take over another one.
class RequestUrl1380320 : public UrlText_13e5980
{
public:
    explicit RequestUrl1380320(const char* a_text);    // callee at 0x13e5980, as UrlText_13e5980 declares it

    RequestUrl1380320();                               // callee at 0x13e5a70
    RequestUrl1380320(RequestUrl1380320&& a_other);  // not called: the address is built in place

    // Takes over the text of a_other.
    // noexcept: cleanups for url and the temporary are live at this call, later Append13e5f70/SetFormatted/AddParameter13e5fe0 calls need the exception-table entry, and nothing in 0x13e5aa0 can throw (it only frees the old buffer and transfers pointer/inline text state).
    RequestUrl1380320& operator=(RequestUrl1380320&& a_other) noexcept;  // callee at 0x13e5aa0
};
static_assert(sizeof(RequestUrl1380320) == 0xFC8, "RequestUrl1380320 size");

// What the address is made from.
struct UrlParams1380320
{
    std::uint64_t number;  // 00
    const char*   first;   // 08; added with the fourth when it is set
    const char*   second;  // 10; added only after the first
    const char*   third;   // 18; when it is set, it follows the second start of the address; it also chooses the texts in front of the others
    bool          flag;    // 20
};
static_assert(offsetof(UrlParams1380320, flag) == 0x20, "UrlParams1380320::flag offset");

// Puts the address together from a_params.
RequestUrl1380320 MakeUrl1380320(const UrlParams1380320& a_params);  // compared: 0x1380320

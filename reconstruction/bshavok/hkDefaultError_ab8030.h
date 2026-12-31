// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDefaultError: EXE_RTTI STANDIN; only what these functions need is declared
// Back, MessageKind, Unk01, Unk02, Message, Unk04, IsEnabled, Unk06, Unk07, Unk08, ShowMessage, unk10, sectionIds, g_reportTitle, g_warningTitle, g_assertTitle, g_errorTitle: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkDefaultError (hkError)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Texts of the game, referred to and not repeated here.
extern const char g_reportTitle[];   // data at 0x19bfc34
extern const char g_warningTitle[];  // data at 0x19bfc40
extern const char g_assertTitle[];   // data at 0x19bfc48
extern const char g_errorTitle[];    // data at 0x19bfc50

// The last element.
template <class T>
inline const T& Back(const hkArray<T>& a_array)
{
    return a_array._data[a_array._size - 1];
}

class hkDefaultError : public hkReferencedObject
{
public:
    enum MessageKind : std::int32_t
    {
        kReport,
        kWarning,
        kAssert,
        kError
    };

    virtual void Unk01();
    virtual void Unk02();
    virtual std::int32_t Message(MessageKind a_kind, std::int32_t a_id, const char* a_text, const char* a_file, std::int32_t a_line);
    virtual void Unk04();
    virtual hkBool IsEnabled(std::int32_t a_id);
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void ShowMessage(const char* a_kind, std::int32_t a_id, const char* a_text, const char* a_file, std::int32_t a_line, hkBool a_stackTrace);

    std::uint8_t          unk10[0x10];  // 10
    hkArray<std::int32_t> sectionIds;   // 20
};

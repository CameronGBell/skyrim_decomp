// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm: EXE_RTTI
// TESIdleForm::formEditorID, TESIdleForm::SetFormEditorID, BSStringT, BSStringT::_data, BSStringT::_size, BSStringT::_capacity, BSStringT::c_str, BSStringT::EMPTY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSStringT is reduced to the members used here
// TESIdleForm::SetFormEditorID: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm::unk20, BSStringT::unk0C, BSStringT::AssignText, BSStringT::EqualsNoCase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "TESForm.h"

class BSStringT
{
public:
    // the empty string kept in the image
    static const char EMPTY[1];

    const char* c_str() const { return _data ? _data : EMPTY; }

    // Reports whether the stored text equals the given text ignoring case; a null text equals an unset string.
    bool EqualsNoCase(const char* a_text) const
    {
        const char* current = c_str();
        if (a_text) {
            if (_stricmp(current, a_text) == 0) {
                return true;
            }
        } else if (!_data) {
            return true;
        }
        return false;
    }

    // Copies the text in; callee at 0x10d710.
    bool AssignText(const char* a_text, std::uint32_t a_length = 0);

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
using BSString = BSStringT;
static_assert(sizeof(BSStringT) == 0x10, "BSStringT size");

class TESIdleForm : public TESForm
{
public:
    // Stores a copy of the text as the editor id and reports whether it differed from the old one.
    bool SetFormEditorID(const char* a_str) override;  // 33

    std::uint8_t unk20[0x38];  // 20
    BSString     formEditorID;  // 58
};
static_assert(sizeof(TESIdleForm) == 0x68, "TESIdleForm size");

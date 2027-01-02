// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Dialog, UI_DialogYesNo: EXE_RTTI; the merged views UI_DialogYesNo_15e8000.h and UI_DialogYesNo_15e85a0.h each show only what one destructor or constructor needs
// unk58, kQuestionKind, Show, a_bounds, a_text, a_accept, a_cancel, message, unkB0, yes, no, accept, cancel: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "UI_element2.h"

// A box over the page.
class UI_Dialog : public UI_element2
{
public:
    UI_Dialog();           // callee at 0x1607fb0
    virtual ~UI_Dialog();  // 00

    std::uint8_t unk58[0x50];  // 58
};
static_assert(sizeof(UI_Dialog) == 0xA8, "UI_Dialog size");

// A question with two buttons.
class UI_DialogYesNo : public UI_Dialog
{
public:
    // The kind this class gives its elements.
    static constexpr std::int32_t kQuestionKind = 7;

    UI_DialogYesNo();           // callee at 0x15e85a0; also compiled into the details page, whose UI_detailsPage_15c6260.h has the body
    virtual ~UI_DialogYesNo();  // 00

    // Sets up the box with a text and what each button does.
    void Show(const UIRect& a_bounds, const char* a_text, std::function<void()> a_accept, std::function<void()> a_cancel);  // callee at 0x15e8080

    UI_element*           message;  // A8
    std::uint64_t         unkB0;    // B0
    UI_element*           yes;      // B8
    UI_element*           no;       // C0
    std::function<void()> accept;   // C8
    std::function<void()> cancel;   // 108
};
static_assert(offsetof(UI_DialogYesNo, yes) == 0xB8, "UI_DialogYesNo::yes");
static_assert(sizeof(UI_DialogYesNo) == 0x148, "UI_DialogYesNo size");

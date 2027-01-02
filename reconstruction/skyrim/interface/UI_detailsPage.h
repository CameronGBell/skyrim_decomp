// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_detailsPage: EXE_RTTI
// Focus, kFocus_Buttons, kFocus_Description, kFocus_LargePicture, kFocus_Top, Kind, kKind_Arrow, Reset, Draw, Tick, HitTest, Hover, Press, SetUpText, a_unk, MoveLeft, MoveRight, MoveDown, MoveUp, ScrollDown, a_description, ScrollUp, Button, buttons, content, AskDownload, AskBuy, Download, Buy, CancelQuestion, LeaveButton, focus, previousFocus, unk90, selected, buttonCount, unkD8, topButton, unkE8, description, unk108, storage, unk188, pictures, unk198, dialog: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "DescriptionBox.h"
#include "CreationInfo.h"
#include "ImageScroller.h"
#include "StorageMeter.h"
#include "UI_DialogYesNo.h"
#include "UI_page.h"

// The page about one piece of content.
class UI_detailsPage : public UI_page
{
public:
    // Which part of the page has the focus.
    enum Focus : std::int32_t
    {
        kFocus_Buttons = 0,
        kFocus_Description = 1,
        kFocus_LargePicture = 2,
        kFocus_Top = 3
    };

    // Kinds of the elements this page can be asked to open.
    enum Kind : std::int32_t
    {
        kKind_Arrow = 0x0E
    };

    virtual ~UI_detailsPage();                                   // 00
    virtual void Reset();                                        // 01
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void Hover(UIHit* a_hit);                            // 0F; compared: 0x15c73e0
    virtual void Press(UIHit* a_hit);                            // 10

    void SetUpText(UI_Text* a_text, std::uint32_t a_unk, std::int32_t a_size, std::int32_t a_style);
    void MoveLeft();
    void MoveRight();
    void MoveDown();
    void MoveUp();
    void ScrollDown(bool a_description);
    void ScrollUp(bool a_description);
    void AskDownload();    // compared: 0x15c6260
    void AskBuy();         // compared: 0x15c6900
    void Download();       // callee at 0x15c5620; compared as Obj15c5620::Function15c5620
    void Buy();            // callee at 0x15c55d0; compared as Obj15c55d0::Function15c55d0
    void CancelQuestion();  // callee at 0x15c5530

    // Takes the focus from the button that has it, if one does.
    void LeaveButton()
    {
        if (selected < buttonCount) {
            Button(selected)->SetSelected(false);
        }
    }

    UI_Button3* Button(std::uint32_t a_index) const { return static_cast<UI_Button3* const*>(buttons.data)[a_index]; }

    CreationInfo*          content;        // 68
    BSTArray<UI_Button3*>  buttons;        // 70
    std::int32_t           focus;          // 88
    std::int32_t           previousFocus;  // 8C
    std::uint8_t           unk90[0x40];    // 90
    std::int32_t           selected;       // D0
    std::int32_t           buttonCount;    // D4
    std::uint64_t          unkD8;          // D8
    UI_Button3*            topButton;      // E0
    std::uint8_t           unkE8[0x18];    // E8
    DescriptionBox*        description;    // 100
    std::uint8_t           unk108[0x78];   // 108
    StorageMeter*          storage;        // 180
    std::uint64_t          unk188;         // 188
    ImageScroller*         pictures;       // 190
    std::uint8_t           unk198[0x68];   // 198
    UI_DialogYesNo*        dialog;         // 200
};
static_assert(offsetof(UI_detailsPage, selected) == 0xD0, "UI_detailsPage::selected");
static_assert(offsetof(UI_detailsPage, topButton) == 0xE0, "UI_detailsPage::topButton");
static_assert(offsetof(UI_detailsPage, pictures) == 0x190, "UI_detailsPage::pictures");
static_assert(offsetof(UI_detailsPage, dialog) == 0x200, "UI_detailsPage::dialog");

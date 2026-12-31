// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below; CrashLogger PDB names and CommonLibSSE-NG declarations through the included thirdparty/scaleform/GASPrototypeBase.h, labelled there).
// Code origin: adapted from the merged GASStageCtorFunction_daff60.cpp in thirdparty/scaleform; what differs is read from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASKeyCtorFunction, GASKeyCtorFunction::GASKeyCtorFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxKey, GFxKey::Code, kBackspace, kTab, kReturn, kShift, kControl, kCapsLock, kEscape, kSpace, kPageUp, kPageDown, kEnd, kHome, kLeft, kUp, kRight, kDown, kInsert, kDelete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxKeyboardState, GFxKeyboardState::IListener, OnKeyDown, OnKeyUp, Update, a_sc, a_code, a_ascii, a_charCode, a_keyboardIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the class is declared again because the views of it on main have no listener
// GASKeyCtorFunction::LastKey, code, ascii, charCode, kKeyboardCount, GASKeyCtorFunction::lastKeys, GASKeyCtorFunction::movieRoot: GUESS(low); the members by how the class's own Update (0xdbf5b0) fills them
// Functiondbf350, g_functions1a354c0, g_text1a2da20, g_text1a2da28, g_text1a35a00, g_text1a35a10, g_text1a35a20, g_text1a35a28, g_text1a35a34, g_text1a35a3c, g_text1a35a40, g_text1a35a48, g_text1a35a50, g_text1a35a58, g_text1a35a60, g_text1a35a68, g_text1a35a70, g_text1a35a78, g_text1a35a80, g_text1a35a84, a_context, a_movieRoot: GUESS(low)
// GASCFunctionObject, GASStringContext, NameFunction, MemberFlags, MemberFlags::kNone, kNone, AddConstMembersd1d920: from thirdparty/scaleform/GASPrototypeBase.h, labelled there
// GFxMovieRoot, GFxMovieRoot::Functiond52040: from thirdparty/scaleform/GFxMovieRoot_d52040.h, labelled there
// IntegerValuedaeb20, value: from thirdparty/scaleform/GASPointProto_daeb20.h, labelled there
// Adapted bodies: GASKeyCtorFunction::GASKeyCtorFunction follows GASStageCtorFunction::GASStageCtorFunction of the merged thirdparty/scaleform/GASStageCtorFunction_daff60.cpp (CC0-1.0)
#pragma once

#include <cstdint>

#include "GASPrototypeBase.h"

class GFxMovieRoot;

// The numbers by which scripts know the keys; only the ones that Key has a constant for.
class GFxKey
{
public:
    enum Code : std::uint32_t
    {
        kBackspace = 8,
        kTab = 9,
        kReturn = 13,
        kShift = 16,
        kControl = 17,
        kCapsLock = 20,
        kEscape = 27,
        kSpace = 32,
        kPageUp = 33,
        kPageDown = 34,
        kEnd = 35,
        kHome = 36,
        kLeft = 37,
        kUp = 38,
        kRight = 39,
        kDown = 40,
        kInsert = 45,
        kDelete = 46
    };
};

// The state of one keyboard of a movie; here only what it calls when its keys change.
class GFxKeyboardState
{
public:
    class IListener
    {
    public:
        // Lets a listener be destroyed through a pointer to this class.
        virtual ~IListener() = default;

        virtual void OnKeyDown(GASStringContext* a_sc, int a_code, std::uint8_t a_ascii, std::uint32_t a_charCode, std::uint8_t a_keyboardIndex) = 0;
        virtual void OnKeyUp(GASStringContext* a_sc, int a_code, std::uint8_t a_ascii, std::uint32_t a_charCode, std::uint8_t a_keyboardIndex) = 0;
        virtual void Update(int a_code, std::uint8_t a_ascii, std::uint32_t a_charCode, std::uint8_t a_keyboardIndex) = 0;
    };
};

// The function that script code calls to make an object of the class; not defined here (0xdbf350).
void Functiondbf350();

// The functions of the constructor itself.
extern const NameFunction g_functions1a354c0[];

// The names of the constants of the constructor, one for each key.
extern const char g_text1a35a00[10];
extern const char g_text1a35a10[9];
extern const char g_text1a35a20[8];
extern const char g_text1a35a28[10];
extern const char g_text1a35a34[5];
extern const char g_text1a35a3c[4];
extern const char g_text1a35a40[6];
extern const char g_text1a35a48[7];
extern const char g_text1a35a50[5];
extern const char g_text1a35a58[7];
extern const char g_text1a2da20[5];
extern const char g_text1a35a60[5];
extern const char g_text1a35a68[5];
extern const char g_text1a2da28[6];
extern const char g_text1a35a70[6];
extern const char g_text1a35a78[6];
extern const char g_text1a35a80[4];
extern const char g_text1a35a84[3];

// The constructor function of the Key class. It listens to the keyboards of its movie and keeps the last key of each.
class GASKeyCtorFunction : public GASCFunctionObject, public GFxKeyboardState::IListener
{
public:
    static constexpr int kKeyboardCount = 16;

    // The key that a keyboard sent last.
    struct LastKey
    {
        // Starts as no key.
        LastKey() :
            code(0), ascii(0), charCode(0)
        {
        }

        int           code;      // 00
        std::uint8_t  ascii;     // 04
        std::uint32_t charCode;  // 08
    };

    GASKeyCtorFunction(GASStringContext* a_context, GFxMovieRoot* a_movieRoot);  // compared: 0xdbe490
    ~GASKeyCtorFunction() override;

    void OnKeyDown(GASStringContext* a_sc, int a_code, std::uint8_t a_ascii, std::uint32_t a_charCode, std::uint8_t a_keyboardIndex) override;
    void OnKeyUp(GASStringContext* a_sc, int a_code, std::uint8_t a_ascii, std::uint32_t a_charCode, std::uint8_t a_keyboardIndex) override;
    void Update(int a_code, std::uint8_t a_ascii, std::uint32_t a_charCode, std::uint8_t a_keyboardIndex) override;

    LastKey       lastKeys[kKeyboardCount];  // 78
    GFxMovieRoot* movieRoot;                 // 138
};
static_assert(sizeof(GASKeyCtorFunction) == 0x140, "GASKeyCtorFunction size");

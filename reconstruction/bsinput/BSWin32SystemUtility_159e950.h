// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: EXE_RTTI
// steamAPIInitialized, virtualKeyboardDone, virtualKeyboardCancel, virtualKeyboardUserParam, steamUtils: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32SystemUtility::RequestEncryptedAppTicket, BSWin32SystemUtility::OnEncryptedAppTicket, BSWin32SystemUtility::OnGamepadTextInputDismissed, Callback, kTextCapacity, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, unk08, unk128, encryptedTicketResult, unk1E9, gSteamUserContext, gUnk143699EE0, apiCall, object, callback: GUESS(low)
// SteamUser, ISteamUser, ISteamUser::RequestEncryptedAppTicket, ISteamUser::GetEncryptedAppTicket, ISteamUtils, ISteamUtils::GetIPCountry, ISteamUtils::GetEnteredGamepadTextLength, ISteamUtils::GetEnteredGamepadTextInput, GamepadTextInputDismissed_t, m_bSubmitted, m_eResult, CCallResult, CCallResult::Set, Function, CCallbackBase, EncryptedAppTicketResponse_t, SteamInternal_ContextInit, SteamAPI_RegisterCallResult, SteamAPI_UnregisterCallResult: GUESS(high) STANDIN; public Steamworks names
// The Steam declarations are partial stand-ins with the public Steamworks names; nothing is copied from the SDK.
// Owner: RequestEncryptedAppTicket is a slot of the BSWin32SystemUtility vtable.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bssystem/BSSystemUtility_1599550.h"

// The part of the answer to the request for a ticket that the utility reads.
struct EncryptedAppTicketResponse_t
{
    std::int32_t m_eResult;  // 00
};

// The Steam user interface, declared as far as the slot this function calls.
class ISteamUser
{
public:
    virtual void Unk_00() = 0;  // 00
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B() = 0;  // 0B
    virtual void Unk_0C() = 0;  // 0C
    virtual void Unk_0D() = 0;  // 0D
    virtual void Unk_0E() = 0;  // 0E
    virtual void Unk_0F() = 0;  // 0F
    virtual void Unk_10() = 0;  // 10
    virtual void Unk_11() = 0;  // 11
    virtual void Unk_12() = 0;  // 12
    virtual void Unk_13() = 0;  // 13
    virtual std::uint64_t RequestEncryptedAppTicket(void* a_data, std::int32_t a_size) = 0;  // 14
    virtual bool GetEncryptedAppTicket(void* a_ticket, std::int32_t a_size, std::uint32_t* a_length) = 0;  // 15
};

extern "C" __declspec(dllimport) void* SteamInternal_ContextInit(void* a_context);
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallResult(void* a_callback, std::uint64_t a_call);
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallResult(void* a_callback, std::uint64_t a_call);

// The base Steam uses to deliver a result.
class CCallbackBase
{
public:
    virtual void Unk_00();  // 00

    std::uint8_t unk08[0x8];  // 08
};

// Routes the result of one Steam call to a member function.
template <class T, class P>
class CCallResult : public CCallbackBase
{
public:
    using Function = void (T::*)(P*, bool);

    // Replaces the call being waited for.
    void Set(std::uint64_t a_call, T* a_object, Function a_callback)
    {
        if (apiCall) {
            SteamAPI_UnregisterCallResult(this, apiCall);
        }
        apiCall = a_call;
        object = a_object;
        callback = a_callback;
        if (a_call) {
            SteamAPI_RegisterCallResult(this, a_call);
        }
    }

    std::uint64_t apiCall;  // 10
    T* object;              // 18
    Function callback;      // 20
};

// The part of the Steam event this handler reads.
struct GamepadTextInputDismissed_t
{
    bool m_bSubmitted;  // 00
};

// The Steam utility interface, declared as far as the slots this function calls.
class ISteamUtils
{
public:
    virtual void Unk_00() = 0;  // 00
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual const char* GetIPCountry() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B() = 0;  // 0B
    virtual void Unk_0C() = 0;  // 0C
    virtual void Unk_0D() = 0;  // 0D
    virtual void Unk_0E() = 0;  // 0E
    virtual void Unk_0F() = 0;  // 0F
    virtual void Unk_10() = 0;  // 10
    virtual void Unk_11() = 0;  // 11
    virtual void Unk_12() = 0;  // 12
    virtual void Unk_13() = 0;  // 13
    virtual void Unk_14() = 0;  // 14
    virtual std::uint32_t GetEnteredGamepadTextLength() = 0;                       // 15
    virtual bool GetEnteredGamepadTextInput(char* a_text, std::uint32_t a_size) = 0;  // 16
};

// Holds the Steam user interface pointer once Steam has filled it in.
extern void* gSteamUserContext[];
extern std::uint8_t gUnk143699EE0[0x104];  // data at 0x3699ee0, guess: the ticket; its first byte is zero until there is one

// Fetches the Steam user interface, or null when Steam has none.
inline ISteamUser* SteamUser()
{
    return *static_cast<ISteamUser**>(SteamInternal_ContextInit(gSteamUserContext));
}

class BSWin32SystemUtility : public BSSystemUtility
{
public:
    // Receives the typed text, or nothing when the keyboard was cancelled.
    using Callback = void (*)(void* a_userParam, const char* a_text);

    // Room for the text the player typed.
    static constexpr std::size_t kTextCapacity = 0x50;

    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void RequestEncryptedAppTicket();  // 11; compared: 0x159e950

    void OnGamepadTextInputDismissed(GamepadTextInputDismissed_t* a_event);  // compared: 0x159e4a0
    void OnEncryptedAppTicket(EncryptedAppTicketResponse_t* a_response, bool a_ioFailure);  // compared: 0x159e520
    bool Unk_11();  // compared: 0x159ea40

    std::uint8_t unk128[0x78];  // 128
    CCallResult<BSWin32SystemUtility, EncryptedAppTicketResponse_t> encryptedTicketResult;  // 1A0
    Callback virtualKeyboardDone;    // 1D0
    Callback virtualKeyboardCancel;  // 1D8
    void* virtualKeyboardUserParam;  // 1E0
    bool steamAPIInitialized;        // 1E8
    std::uint8_t unk1E9[0x17];       // 1E9
    ISteamUtils* steamUtils;         // 200
};
static_assert(offsetof(BSWin32SystemUtility, virtualKeyboardDone) == 0x1D0, "virtualKeyboardDone offset");
static_assert(offsetof(BSWin32SystemUtility, steamUtils) == 0x200, "steamUtils offset");
static_assert(offsetof(BSWin32SystemUtility, steamAPIInitialized) == 0x1E8, "steamAPIInitialized offset");

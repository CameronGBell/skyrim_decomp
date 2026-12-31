// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSPCGamepadDeviceHandler, BSPCGamepadDeviceHandler::InitializeDelegate, BSPCGamepadDeviceHandler::currentPCGamePadDelegate, BSIInputDevice, BSInputDevice, BSGamepadDevice, BSPCGamepadDeviceDelegate, BSWin32GamepadDevice, BSPCOrbisGamepadDevice: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSIInputDevice::~BSIInputDevice, BSIInputDevice::Initialize, BSIInputDevice::Process, BSIInputDevice::Release, BSIInputDevice::GetKeyMapping, BSIInputDevice::GetMappingKey, BSIInputDevice::GetMappedKeycode, BSIInputDevice::IsEnabled, BSIInputDevice::Reset, BSPCGamepadDeviceDelegate::gamepadDeviceHandler, BSGamepadDevice::connected, BSGamepadDevice::listeningForInput, BSGamepadEvent, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through leaves/BSTEventSource.h
// BSGamepadDevice::userIndex, BSGamepadDevice::padCE, BSInputEventQueue, BSInputEventQueue::EnqueueDeviceConnectEvent, MemoryManager, MemoryManager::Allocate, XInputGetCapabilities, scePadClose: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::SetUpOnce, MemoryManager::Instance: GUESS(low); the names the shared bscore/MemoryManager.h uses
// XINPUT_CAPABILITIES, XINPUT_CAPABILITIES::bytes, kXInputFlagGamepad, kXInputSuccess, kMaxGamepads, kDeviceGamepad, PadInfoe12020, PadInfoe12020::unk00, PadInfoe12020::connected, PadInfoe12020::unk4D, Functione7b450, Functione7b860, g_memoryManager369a810, g_memoryManagerState369ac98, g_inputEventQueue325a7d8, BSInputDevice::unk08, BSPCOrbisGamepadDevice::unkD8, BSWin32GamepadDevice::unkD8, a_userIndex, a_flags, a_capabilities, a_bytes, a_align, a_wantAligned, a_state, a_handle, a_info, a_index, a_unk2, a_unk3, a_unk4, a_deviceKind, a_isConnected, a_keyId, a_mappingName, a_delta, a_outCode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../leaves/BSTEventSource.h"

class BSFixedString;
class BSPCGamepadDeviceHandler;

class MemoryManager
{
public:
    static MemoryManager& Instance();
    void SetUpOnce(std::uint32_t* a_state);                                                  // callee at 0xcde810
    void* Allocate(std::size_t a_bytes, std::int32_t a_align, bool a_wantAligned);  // callee at 0xcde250
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.SetUpOnce(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810;
}

class BSInputEventQueue
{
public:
    void EnqueueDeviceConnectEvent(std::uint32_t a_deviceKind, bool a_isConnected);  // callee at 0xcfb5d0
};

extern BSInputEventQueue* g_inputEventQueue325a7d8;

// The capabilities record the XInput query fills; this unit only passes its address.
struct XINPUT_CAPABILITIES
{
    std::uint8_t bytes[0x14];
};

extern "C" unsigned long __stdcall XInputGetCapabilities(unsigned long a_userIndex, unsigned long a_flags, XINPUT_CAPABILITIES* a_capabilities);  // callee at 0xe7ad4b

// What the pad library reports about an opened pad; only the connected flag is read here.
struct PadInfoe12020
{
    // 00
    std::uint8_t unk00[0x4C];
    // 4C
    bool connected;
    // 4D
    std::uint8_t unk4D[0x33];
};

// The pad library is a C library.
// guess: opens the pad of a user and returns its handle, zero when none
extern "C" std::int32_t Functione7b450(std::uint32_t a_index, std::int32_t a_unk2, std::int32_t a_unk3, const void* a_unk4);  // callee at 0xe7b450
// guess: fills a_info for an opened pad, zero on success
extern "C" std::int32_t Functione7b860(std::int32_t a_handle, PadInfoe12020* a_info);  // callee at 0xe7b860
extern "C" std::int32_t scePadClose(std::int32_t a_handle);  // callee at 0xe7b0e0

class BSIInputDevice
{
public:
    virtual ~BSIInputDevice();                                                             // 00
    virtual void Initialize();                                                             // 01
    virtual void Process(float a_delta);                                                   // 02
    virtual void Release();                                                                // 03
    virtual bool GetKeyMapping(std::uint32_t a_keyId, BSFixedString& a_mappingName);             // 04
    virtual std::uint32_t GetMappingKey(BSFixedString* a_mappingName);                         // 05
    virtual bool GetMappedKeycode(std::uint32_t a_keyId, std::uint32_t& a_outCode);          // 06
    virtual bool IsEnabled() const;                                                        // 07
    virtual void Reset();                                                                  // 08
};

class BSInputDevice : public BSIInputDevice
{
public:
    // 08, the device kind and the button tables
    std::uint8_t unk08[0x68];
};
static_assert(sizeof(BSInputDevice) == 0x70, "BSInputDevice is 0x70 bytes");

class BSGamepadEvent;

class BSGamepadDevice : public BSInputDevice, public BSTEventSource<BSGamepadEvent>
{
public:
    // C8
    std::int32_t userIndex;
    // CC
    bool connected;
    // CD
    bool listeningForInput;
    // CE
    std::uint16_t padCE;
};
static_assert(offsetof(BSGamepadDevice, userIndex) == 0xC8, "userIndex sits at 0xC8");
static_assert(sizeof(BSGamepadDevice) == 0xD0, "BSGamepadDevice is 0xD0 bytes");

class BSPCGamepadDeviceDelegate : public BSGamepadDevice
{
public:
    BSPCGamepadDeviceDelegate();  // callee at 0xcfba80

    // Devices come from the game's memory manager; a failed construction frees through the
    // global sized delete.
    static void* operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

    // D0
    BSPCGamepadDeviceHandler* gamepadDeviceHandler;
};
static_assert(sizeof(BSPCGamepadDeviceDelegate) == 0xD8, "BSPCGamepadDeviceDelegate is 0xD8 bytes");

class BSWin32GamepadDevice : public BSPCGamepadDeviceDelegate
{
public:
    // D8, the previous and current pad state
    std::uint8_t unkD8[0x50];
};
static_assert(sizeof(BSWin32GamepadDevice) == 0x128, "BSWin32GamepadDevice is 0x128 bytes");

class BSPCOrbisGamepadDevice : public BSPCGamepadDeviceDelegate
{
public:
    // D8, the pad handle and the previous and current pad state
    std::uint8_t unkD8[0x120];
};
static_assert(sizeof(BSPCOrbisGamepadDevice) == 0x1F8, "BSPCOrbisGamepadDevice is 0x1F8 bytes");

class BSPCGamepadDeviceHandler : public BSIInputDevice
{
public:
    static constexpr std::uint32_t kMaxGamepads = 4;
    static constexpr unsigned long kXInputFlagGamepad = 1;
    static constexpr unsigned long kXInputSuccess = 0;
    static constexpr std::uint32_t kDeviceGamepad = 2;

    // Looks for an XInput pad, then for a pad of the other library, and makes a device for the first found.
    void InitializeDelegate();  // compared: 0xe12020

    // 08
    BSPCGamepadDeviceDelegate* currentPCGamePadDelegate;
};
static_assert(sizeof(BSPCGamepadDeviceHandler) == 0x10, "BSPCGamepadDeviceHandler is 0x10 bytes");

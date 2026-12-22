// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159f570, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, VariantBool, kVariantTrue, kClassContextAll: GUESS(low)
// data1, data2, data3, data4, IUnknown::QueryInterface, IUnknown::AddRef, IUnknown::Release, GUID, IUnknown, INetworkListManager, INetworkListManager::IsConnectedToInternet, CLSID_NetworkListManager, IID_INetworkListManager, CoCreateInstance: GUESS(high) STANDIN; public Windows COM interface, identified by its GUIDs
// Owner: none established.
#pragma once

#include <cstdint>

// A COM class or interface identifier.
struct GUID
{
    std::uint32_t data1;
    std::uint16_t data2;
    std::uint16_t data3;
    std::uint8_t data4[8];
};

// The COM base interface.
struct IUnknown
{
    virtual long __stdcall QueryInterface(const GUID& a_id, void** a_object) = 0;  // 00
    virtual unsigned long __stdcall AddRef() = 0;                                  // 01
    virtual unsigned long __stdcall Release() = 0;                                 // 02
};

// A COM boolean, where true has all bits set.
using VariantBool = std::int16_t;
constexpr VariantBool kVariantTrue = -1;

// The Windows network list service, declared as far as the slot this function calls.
struct INetworkListManager : IUnknown
{
    virtual void __stdcall Unk_03() = 0;  // 03
    virtual void __stdcall Unk_04() = 0;  // 04
    virtual void __stdcall Unk_05() = 0;  // 05
    virtual void __stdcall Unk_06() = 0;  // 06
    virtual void __stdcall Unk_07() = 0;  // 07
    virtual void __stdcall Unk_08() = 0;  // 08
    virtual void __stdcall Unk_09() = 0;  // 09
    virtual void __stdcall Unk_0A() = 0;  // 0A
    virtual long __stdcall IsConnectedToInternet(VariantBool* a_connected) = 0;  // 0B
};

extern const GUID CLSID_NetworkListManager;
extern const GUID IID_INetworkListManager;

// Allows the object to be created in any execution context.
constexpr unsigned long kClassContextAll = 0x17;

extern "C" __declspec(dllimport) long __stdcall CoCreateInstance(
    const GUID& a_classID, IUnknown* a_outer, unsigned long a_context, const GUID& a_interfaceID, void** a_object);

// Asks Windows whether the machine is connected to the internet.
bool Function159f570();  // compared: 0x159f570

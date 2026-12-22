// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: declarations written by hand from the community headers and the pinned image listing; the body is in the matching .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDirectInputManager, BSDirectInputManager::diInterface, BSTSingletonSDM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IDirectInput8A: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IDirectInput8A::QueryInterface, IDirectInput8A::AddRef, IDirectInput8A::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDirectInputManager::~BSDirectInputManager, BSTSingletonSDM::~BSTSingletonSDM, BSDirectInputManager::unk00, g_directInputManager: GUESS(low); g_directInputManager is the global pointer at address 0x32309d0
#pragma once

#include <cstddef>
#include <cstdint>

class IDirectInput8A
{
public:
    virtual std::int32_t QueryInterface();  // 00
    virtual std::uint32_t AddRef();         // 01
    virtual std::uint32_t Release();        // 02
};

class BSDirectInputManager;
extern BSDirectInputManager* g_directInputManager;

// Singleton base of the manager: forgets the global instance when it is destroyed.
template <class T>
class BSTSingletonSDM
{
public:
    ~BSTSingletonSDM();
};

// Clears the global pointer to the direct input manager.
template <>
inline BSTSingletonSDM<BSDirectInputManager>::~BSTSingletonSDM()
{
    g_directInputManager = nullptr;
}

class BSDirectInputManager : public BSTSingletonSDM<BSDirectInputManager>
{
public:
    ~BSDirectInputManager();  // compared: 0xcfadd0

    std::uint32_t unk00;          // 00
    IDirectInput8A* diInterface;  // 08
};
static_assert(offsetof(BSDirectInputManager, diInterface) == 0x8, "BSDirectInputManager::diInterface offset");

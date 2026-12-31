// Source exposure: mixed (the executable's run-time type information; sibling sources; the 2013 linker map symbol file through a merged header; community headers; the pinned image listing).
// Code origin: LoadAndCreate and GetFactory are adapted from the sibling blocks that the header cites and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fe8a0 REFREventCallbacks::IEventCallback::LoadAndCreate
// Adapted bodies: IEventCallback::LoadAndCreate and IEventCallbackFactory::GetFactory from the sibling (CC0-1.0)
// factory, result, success: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Every other name is labelled in the header, or below.
// a_storage: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// IsNamed, kMaxNameLength, a_callback, a_name, ownName, type: GUESS(low)
#include "IEventCallback_2fe8a0.h"

// Whether this is the factory of a name; upper and lower case are the same.
inline bool REFREventCallbacks::IEventCallbackFactory::IsNamed(const char* a_name) const
{
    // The size of the name that a factory keeps.
    constexpr std::size_t kMaxNameLength = 0x50;

    const char* const ownName = GetName();
    return _strnicmp(ownName, a_name, kMaxNameLength) == 0;
}

// Walks the list until a factory has the name.
inline REFREventCallbacks::IEventCallbackFactory* REFREventCallbacks::IEventCallbackFactory::GetFactory(const char* a_name)
{
    IEventCallbackFactory* result = nullptr;
    IEventCallbackFactory* factory = g_firstFactory31df420;
    // NOTE: original ends the search by clearing the pointer that walks the list, where the cited sibling body leaves
    // the loop.
    while (factory) {
        if (factory->IsNamed(a_name)) {
            result = factory;
            factory = nullptr;
        } else {
            factory = factory->GetNext();
        }
    }
    return result;
}

// Reads the name of a kind of callback, has its factory make one and lets that read the rest.
bool REFREventCallbacks::IEventCallback::LoadAndCreate(Storage_a2ea70& a_storage, BSTSmartPointer<IEventCallback>& a_callback)
{
    a_callback.reset();
    BSFixedStringCS type;
    bool success = Function2fec90(&a_storage, type, false) == 0;
    if (success) {
        const IEventCallbackFactory* const factory = IEventCallbackFactory::GetFactory(type.value);
        success = factory != nullptr;
        if (success) {
            factory->Create(a_callback);
            if (a_callback) {
                success = a_callback->Load(a_storage);
            }
        }
    }
    return success && a_callback;
}

// Source exposure: mixed (CrashLogger PDB names; names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSGamebryoSequenceGeneratorHolderSingleton_11ef8d0: CRASHLOGGER_PDB(59818@2026.10.24)
// SingletonBase_11ef8d0, s_instance: GUESS(low); registers the singleton pointer in the base constructor
#pragma once

#include <cstdint>

template <class T>
class SingletonBase_11ef8d0
{
public:
    SingletonBase_11ef8d0()
    {
        s_instance = this ? static_cast<T*>(this) : nullptr;
    }

    static T* s_instance;
};

class BGSGamebryoSequenceGeneratorHolderSingleton_11ef8d0
    : public SingletonBase_11ef8d0<BGSGamebryoSequenceGeneratorHolderSingleton_11ef8d0>
{
public:
    virtual ~BGSGamebryoSequenceGeneratorHolderSingleton_11ef8d0();

    BGSGamebryoSequenceGeneratorHolderSingleton_11ef8d0();
};

// Source exposure: mixed (CrashLogger PDB names; names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorMediator_6dfb70: CRASHLOGGER_PDB(59818@2026.10.24)
// SingletonBase_6dfb70, s_instance, ptr10: GUESS(low); registers the ActorMediator singleton pointer and zeroes ptr10
#pragma once

#include <cstdint>

template <class T>
class SingletonBase_6dfb70
{
public:
    SingletonBase_6dfb70()
    {
        s_instance = this ? static_cast<T*>(this) : nullptr;
    }

    static T* s_instance;
};

class ActorMediator_6dfb70 : public SingletonBase_6dfb70<ActorMediator_6dfb70>
{
public:
    virtual ~ActorMediator_6dfb70();

    ActorMediator_6dfb70();

    std::uint64_t unk08;  // 08
    void* ptr10;          // 10
};

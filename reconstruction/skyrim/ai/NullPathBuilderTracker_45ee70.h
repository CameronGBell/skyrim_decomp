// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IAITarget, IPackageDataAIWorldLocationHandle, BGSPackageDataBool, BGSPackageDataFloat, BGSPackageDataInt, BGSPackageDataRef, BGSPackageDataLocation, NullPathBuilderTracker, MovementSelectIdleUtils::SelectFirstIdleFilter: EXE_RTTI; the classes made here are partial views without their bases, and the template arguments are declared only
// Object0xd75f80: GUESS(low) STANDIN; its class has no type information
// GetSharedInstance: GUESS(low)
#pragma once

#include "BGSPackageDataTypeCheck.h"

class IAITarget;
class IPackageDataAIWorldLocationHandle;
class BGSPackageDataBool;
class BGSPackageDataFloat;
class BGSPackageDataInt;
class BGSPackageDataRef;
class BGSPackageDataLocation;

class Object0xd75f80
{
public:
    Object0xd75f80() {}
    virtual ~Object0xd75f80();
};

class NullPathBuilderTracker
{
public:
    NullPathBuilderTracker() {}
    virtual ~NullPathBuilderTracker();
};

namespace MovementSelectIdleUtils
{
    struct SelectFirstIdleFilter
    {
        SelectFirstIdleFilter() {}
        virtual ~SelectFirstIdleFilter();
    };
}

// Returns the one object of a class that the whole program shares; it is made on first use.
template <class T>
T* GetSharedInstance()
{
    static T instance;
    return &instance;
}

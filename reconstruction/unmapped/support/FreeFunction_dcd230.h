// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations, also through the included headers).
// Code origin: written from the pinned image listing after SharedObjectLoader::BeginArray (thirdparty/scaleform/SharedObjectLoader_dcdb40.cpp, MIT); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SharedObjectLoaderdcd230, SharedObjectLoaderdcd230::AddValue, StoredValuedcd230, StoredValuedcd230::DropRefsd0cd70, StoredValuedcd230::SetUndefined, StoredValuedcd230::SetNull, StoredValuedcd230::SetBoolean, StoredValuedcd230::SetNumber, StoredValuedcd230::SetString: GUESS(low) STANDIN; views that add what the shared headers leave out
// atof, strncmp: CRASHLOGGER_PDB(59818@2026.10.24); the names of the import thunks
// TextOfdcd230, kTrueTextdcd230, StoredTypedcd230, kStoredUndefined, kStoredNull, kStoredBoolean, kStoredNumber, kStoredString, outer, value, a_name, a_value, a_type, a_boolean, a_number, a_string: GUESS(low)
// SharedObjectLoader, LoadedObjectdcdb40, InternNamedcdb40, Functiond0a130, kFlagMask, kCapacityMask, GASValue, GASString, GString, MemberFlags: from thirdparty/scaleform/SharedObjectLoader_dcdb40.h and the headers it includes, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/SharedObjectLoader_dcdb40.h"

// The runtime functions the image reaches through its import thunks, declared without dllimport like the image's calls.
extern "C" double atof(const char* a_text);                                     // import thunk at 0x15a9924
extern "C" int    strncmp(const char* a_first, const char* a_second, std::size_t a_count);  // import thunk at 0x15a98e2

// The word that a stored boolean is true with; only its first four characters are compared.
extern const char kTrueTextdcd230[];  // text at 0x1836cb8

// The kind of a stored value, as the reader of a shared object reports it.
enum StoredTypedcd230 : std::int32_t
{
    kStoredUndefined = 0,
    kStoredNull = 1,
    kStoredBoolean = 2,
    kStoredNumber = 3,
    kStoredString = 4
};

// Returns the text of a string; the two low bits of its descriptor pointer are flags.
static inline const char* TextOfdcd230(const GString& a_string)
{
    return reinterpret_cast<const GString::DataDesc*>(reinterpret_cast<std::uintptr_t>(a_string.pData) & ~kFlagMask)->data;
}

// A script value with the setters that the shared view of GASValue does not declare.
class StoredValuedcd230 : public GASValue
{
public:
    void DropRefsd0cd70();  // callee at 0xd0cd70: gives back what the value holds

    // Makes the value undefined.
    void SetUndefined()
    {
        DropRefsd0cd70();
        type = kUndefined;
    }

    // Makes the value null.
    void SetNull()
    {
        DropRefsd0cd70();
        type = kNull;
    }

    // Makes the value a boolean.
    void SetBoolean(bool a_boolean)
    {
        DropRefsd0cd70();
        type = kBoolean;
        boolean = a_boolean;
    }

    // Makes the value a number; only a string or an object holds something to give back.
    void SetNumber(double a_number)
    {
        if (type >= kString) {
            DropRefsd0cd70();
        }
        number = a_number;
        type = kNumber;
    }

    // Makes the value a string and counts the reference.
    void SetString(const GASString& a_string)
    {
        if (type >= kString) {
            DropRefsd0cd70();
        }
        type = kString;
        string = a_string.node;
        ++string->refCount;
    }
};
static_assert(sizeof(StoredValuedcd230) == sizeof(GASValue), "StoredValuedcd230 size");

// The loader with the slot after BeginArray, which the shared view does not declare.
class SharedObjectLoaderdcd230 : public SharedObjectLoader
{
public:
    virtual void AddValue(const GString& a_name, const GString& a_value, std::int32_t a_type);  // 04, compared: 0xdcd230
};

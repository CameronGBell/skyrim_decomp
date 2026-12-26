// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; more instances of the template in EntryDB_42eed0.h.
// SPDX-License-Identifier: CC0-1.0
// LipSynchAnimDB, BSModelDB, BSTextureDB, ScaleformFile, DBTraits: EXE_RTTI STANDIN; what tells the four databases apart, declared without members
// EntryDB_42eed0, RemoveEntry, ResourceKey_42eed0: declared and labelled in the included header
#pragma once

#include "EntryDB_42eed0.h"

// The traits of the four databases; only their names are needed here.
namespace LipSynchAnimDB
{
    struct DBTraits
    {
    };
}

namespace BSModelDB
{
    struct DBTraits
    {
    };
}

namespace BSTextureDB
{
    struct DBTraits
    {
    };
}

namespace ScaleformFile
{
    struct DBTraits
    {
    };
}

namespace BSResource
{
    // Instantiated in the matching .cpp.
    extern template int EntryDB_42eed0<LipSynchAnimDB::DBTraits>::RemoveEntry(const ResourceKey_42eed0&, void*);
    extern template int EntryDB_42eed0<BSModelDB::DBTraits>::RemoveEntry(const ResourceKey_42eed0&, void*);
    extern template int EntryDB_42eed0<BSTextureDB::DBTraits>::RemoveEntry(const ResourceKey_42eed0&, void*);
    extern template int EntryDB_42eed0<ScaleformFile::DBTraits>::RemoveEntry(const ResourceKey_42eed0&, void*);
}

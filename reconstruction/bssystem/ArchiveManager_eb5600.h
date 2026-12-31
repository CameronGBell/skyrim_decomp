// Source exposure: mixed (the pinned image listing; the sources of the included bssystem/Archive_e4970.h, bssystem/Archive_eb4ba0.h, gamebryo/nimain/NiPointer_2fbd10.h and unmapped/support/FreeFunction_ec4a80.h, community headers, CrashLogger PDB names, symbol-table names and sibling code among them, labelled there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ArchiveManager::FindArchiveWithFile follows the walk over the archives of FindOwner_eb5c00 in the merged bssystem/FreeFunction_eb5c00.cpp; Archive::FindFile follows the same function of the merged bssystem/Archive_eb4ba0.cpp
// a_path, a_dirHash, a_fileHash, path, found, last, it, past, a_archiveType, a_dirIndex, a_fileIndex, a_fileName, dirHash, fileHash, dirIndex, fileIndex: GUESS(low)
// ArchiveManager, FindArchiveWithFile, Archive, FindFile, FindDirectory, BSHash, archiveType, GetArchiveTypeFromPath, gArchiveArray, empty, begin, end: from bssystem/Archive_eb4ba0.h, labelled there
// NiPointer, get, NiPointer_2fbd10: from gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPointer_2fbd10.h, labelled there
// g_lastArchive33017e8, Functionec4a80: from bssystem/Archive_e4970.h and unmapped/support/FreeFunction_ec4a80.h, labelled there
// HoldsType, a_archive, a_types, kArchiveTypeFromPath: GUESS(low)
// MakeDirAndFile_ec44d0: GUESS(low); the name the merged bscore/FreeFunction_ec44d0.h gives the callee
#pragma once

#include <cstdint>

#include "bssystem/Archive_e4970.h"
#include "bssystem/Archive_eb4ba0.h"
#include "gamebryo/nimain/NiPointer_2fbd10.h"
#include "unmapped/support/FreeFunction_ec4a80.h"

// The wanted type that asks for the type of the file's extension.
constexpr std::uint32_t kArchiveTypeFromPath = 0xFFFF;

// callee at 0xec44d0, which main declares with a hash type of its own.
void MakeDirAndFile_ec44d0(const char* a_path, BSHash& a_dirHash, BSHash& a_fileHash);

// Whether the archive holds files of one of the wanted types. The types have the width of Archive::archiveType:
// only the low 16 bits of the wanted value count.
inline bool HoldsType(const Archive& a_archive, std::uint16_t a_types)
{
    return (a_archive.archiveType & a_types) != 0;
}

// inline: the compared FindArchiveWithFile contains it; the separate copy is compared in its own unit.
inline bool Archive::FindFile(BSHash& a_dirHash, BSHash& a_fileHash, std::uint64_t& a_dirIndex, std::uint64_t& a_fileIndex, const char* a_fileName)
{
    return FindDirectory(a_dirHash, &a_dirIndex, a_fileName) &&
           FindFile(a_dirIndex, a_fileHash, &a_fileIndex, a_fileName, false);
}

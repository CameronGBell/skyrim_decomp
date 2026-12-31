// Source exposure: mixed (the pinned image listing; through FreeFunction_ec7e70.h and Obj129a0.h, the sources those headers name).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArchiveSearch_ecf090: GUESS(low) STANDIN
// ExtensionIndex_ecf090, ExtensionTable_ecf090, g_extensionTable331b540, FindIndex_ed2250, a_table, a_extension, a_index, LookUp_ecd6d0, a_id, a_entry, Find, FindFile_ecf090, a_path, lastIndex, lastExtension, found, id, search, LookUp_ecd7b0, FindFile_ecf170, a_stream: GUESS(low)
// BSResource, ID, Functionec7e70, ID_ed3e80, ext: from the included headers, labelled there
#pragma once

#include "FreeFunction_ec7e70.h"
#include "Obj129a0.h"

#include <cstdint>

// guess: looks files with one extension up.
struct ExtensionIndex_ecf090;

struct ExtensionTable_ecf090;

extern ExtensionTable_ecf090* g_extensionTable331b540;  // rva: 0x331b540

bool FindIndex_ed2250(ExtensionTable_ecf090* a_table, std::uint32_t a_extension, ExtensionIndex_ecf090** a_index);  // callee at 0xed2250
int  LookUp_ecd6d0(ExtensionIndex_ecf090* a_index, const BSResource::ID& a_id, void* a_entry);                      // callee at 0xecd6d0; zero when the file is there

void LookUp_ecd7b0(ExtensionIndex_ecf090* a_index, const BSResource::ID& a_id, void* a_stream);  // callee at 0xecd7b0, declared only

// guess: looks for a file in every archive. The merged base has the members and the constructor.
class ArchiveSearch_ecf090 : public Functionec7e70
{
public:
    ~ArchiveSearch_ecf090();  // callee at 0xec7ee0

    void Find(const BSResource::ID& a_id, void* a_entry);  // callee at 0xec83d0
};

bool FindFile_ecf090(const char* a_path, void* a_entry);  // compared: 0xecf090

void FindFile_ecf170(const char* a_path, void* a_stream);  // compared: 0xecf170

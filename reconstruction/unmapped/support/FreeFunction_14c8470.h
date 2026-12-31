// Source exposure: mixed (community declarations, Fallout 3 and Fallout 4 sibling sources through the project headers, the pinned image listing).
// Code origin: original object serialization following this project's array writer and shared script types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSStorageDefs, WriteValue, ErrorCode, kNone, BSFixedString, Copy, value, AutoMemContext: from bscore/BSStorage.h, BSFixedString.h and AutoMemContext.h, labelled there
// BSScript, Internal, AttachedScript, get, flag, IVirtualMachine, FormatAndPostMessage, Severity, IVMSaveLoadInterface, GetHandleForObject, GetWritableStringTable: from bsscript/VirtualMachine_14b0e40.h, labelled there
// Object, Object::type, ObjectTypeInfo, name, IObjectHandlePolicy, ConvertHandleToString, kError: from bsscript/ObjectTypeInfo_1492e00.h and ErrorLogger_149a140.h, labelled there
// NonNullString, BSTSmartPointer, VMHandle, kScriptGeneralContext, FormatString, IHandleReaderWriter, WriteHandle, WritableStringTable, WriteString: from bsscript/BSTHashMap_14b0e40.h, IHandleReaderWriter.h and WritableStringTable_14ab620.h, labelled there
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ObjectWriter_14c8470: GUESS(low) STANDIN
// WriteObjectTableEntry_14c8470, kObjectError_14c8470, storage, handles, policy, saveLoad, vm, owner, ok, a_self, a_script, className, flagged, handle, object, type, memContext, ownerName, message: GUESS(low)
#pragma once

#include "bscore/BSStorage.h"
#include "bsscript/VirtualMachine_14b0e40.h"
#include "bsscript/IHandleReaderWriter.h"
#include "bsscript/WritableStringTable_14ab620.h"

// noinline: 0x1491d90 is called out of line in the image
extern template BSStorageDefs::ErrorCode BSStorage::WriteValue<std::uint64_t>(std::uint64_t);  // external: 0x1491d90
extern const char kObjectError_14c8470[];  // data at 0x1b29e00

struct ObjectWriter_14c8470
{
    BSStorage*                          storage;   // 00
    const BSScript::IHandleReaderWriter* handles;   // 08
    const BSScript::IObjectHandlePolicy* policy;    // 10
    BSScript::IVMSaveLoadInterface*     saveLoad;  // 18
    BSScript::IVirtualMachine*          vm;        // 20
    VMHandle                            owner;     // 28
    bool                                ok;        // 30
};
static_assert(offsetof(ObjectWriter_14c8470, storage) == 0x00, "ObjectWriter_14c8470::storage offset");
static_assert(offsetof(ObjectWriter_14c8470, handles) == 0x08, "ObjectWriter_14c8470::handles offset");
static_assert(offsetof(ObjectWriter_14c8470, policy) == 0x10, "ObjectWriter_14c8470::policy offset");
static_assert(offsetof(ObjectWriter_14c8470, saveLoad) == 0x18, "ObjectWriter_14c8470::saveLoad offset");
static_assert(offsetof(ObjectWriter_14c8470, vm) == 0x20, "ObjectWriter_14c8470::vm offset");
static_assert(offsetof(ObjectWriter_14c8470, owner) == 0x28, "ObjectWriter_14c8470::owner offset");
static_assert(offsetof(ObjectWriter_14c8470, ok) == 0x30, "ObjectWriter_14c8470::ok offset");

std::uint32_t WriteObjectTableEntry_14c8470(ObjectWriter_14c8470* a_self, const BSScript::Internal::AttachedScript& a_script);  // compared: 0x14c8470

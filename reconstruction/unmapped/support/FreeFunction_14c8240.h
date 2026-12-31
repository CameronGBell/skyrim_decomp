// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; included headers).
// Code origin: original reconstruction from the pinned image listing; uses BSStorage, AutoMemContext, BSFixedStringCS and BSScript::TypeInfo from included headers.
// Array_14c8240, ArrayPtr_14c8240, StringTable_14c8240, SaveLoad_14c8240, Logger_14c8240, Writer_14c8240, WriteArrayTableEntry_14c8240, kArrayTableError_14c8240: GUESS(low)
// unk00, name, elementType, size, ptr, WriteFixedString, GetHandleForArray, GetStringTable, FormatAndPostMessage, storage, saveLoad, logger, ok, a_self, a_array, a_storage, a_text, a_message, a_severity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../bscore/BSStorage.h"
#include "../../bsscript/NativeFunctionBase.h"

// noinline: 0x1491d90 is called out of line in the image
extern template BSStorageDefs::ErrorCode BSStorage::WriteValue<std::uint64_t>(std::uint64_t);
// noinline: 0x9b0ce0 is called out of line in the image
extern template BSStorageDefs::ErrorCode BSStorage::WriteValue<std::uint32_t>(std::uint32_t);

extern const char kArrayTableError_14c8240[];  // external: 0x1b29e98

namespace BSScript
{
    class ObjectTypeInfo
    {
    public:
        std::uint64_t unk00;  // 00
        BSFixedString name;   // 08
    };
    static_assert(offsetof(ObjectTypeInfo, name) == 0x8, "ObjectTypeInfo::name offset");
}

struct Array_14c8240
{
    std::uint64_t      unk00;        // 00
    BSScript::TypeInfo elementType;  // 08
    std::uint32_t      size;         // 10
};
static_assert(offsetof(Array_14c8240, elementType) == 0x8, "Array_14c8240::elementType offset");
static_assert(offsetof(Array_14c8240, size) == 0x10, "Array_14c8240::size offset");

struct ArrayPtr_14c8240
{
    const Array_14c8240* ptr;  // 00
};

class StringTable_14c8240
{
public:
    bool WriteFixedString(BSStorage* a_storage, const BSFixedStringCS& a_text);  // external: 0x14ab680
};

class SaveLoad_14c8240
{
public:
    virtual ~SaveLoad_14c8240();                                                      // 00
    virtual void                 Slot01();                                            // 01
    virtual void                 Slot02();                                            // 02
    virtual void                 Slot03();                                            // 03
    virtual void                 Slot04();                                            // 04
    virtual void                 Slot05();                                            // 05
    virtual void                 Slot06();                                            // 06
    virtual void                 Slot07();                                            // 07
    virtual void                 Slot08();                                            // 08
    virtual void                 Slot09();                                            // 09
    virtual void                 Slot0A();                                            // 0A
    virtual std::uint64_t        GetHandleForArray(const Array_14c8240* a_array);     // 0B (+0x58)
    virtual void                 Slot0C();                                            // 0C
    virtual void                 Slot0D();                                            // 0D
    virtual void                 Slot0E();                                            // 0E
    virtual void                 Slot0F();                                            // 0F
    virtual StringTable_14c8240* GetStringTable();                                    // 10 (+0x80)
};

class Logger_14c8240
{
public:
    virtual ~Logger_14c8240();                                                        // 00
    virtual void Slot01();                                                            // 01
    virtual void Slot02();                                                            // 02
    virtual void FormatAndPostMessage(const char* a_message, std::uint32_t a_severity);  // 03 (+0x18)
};

struct Writer_14c8240
{
    BSStorage*      storage;   // 00
    SaveLoad_14c8240* saveLoad;  // 08
    Logger_14c8240* logger;    // 10
    bool            ok;        // 18
};
static_assert(offsetof(Writer_14c8240, ok) == 0x18, "Writer_14c8240::ok offset");

std::uint32_t WriteArrayTableEntry_14c8240(Writer_14c8240* a_self, const ArrayPtr_14c8240& a_array);  // compared: 0x14c8240

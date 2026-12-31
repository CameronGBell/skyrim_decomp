// Source exposure: mixed (community declarations through MemoryManager.h and BSScrapArray.h; adapted BSString_12cc510::Set from bscore/BSStringT_10d710.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSString_12cc510::Set adapted from bscore/BSStringT_10d710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function12cc510, ClampLen_12cc510, FreeStringBuf_12cc510, BSString_12cc510, SubItem_12cc510, SubList_12cc510, Section_12cc510, Archive_12cc510, CheckHandle_12b2be0, ParseArchive_12cdfa0, AppendSubList_12ceba0, g_defaultName_17f95a0: GUESS(low) STANDIN
// MemoryManager, BSTArray: from bscore/MemoryManager.h and bscore/BSScrapArray.h, labelled there
// Adapted bodies: BSString_12cc510::Set from BSStringT::Set in bscore/BSStringT_10d710.h (matched 0x10d710).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/MemoryManager.h"

static inline std::uint16_t ClampLen_12cc510(std::uint32_t a_length)
{
    return a_length <= 0xFFFFu ? static_cast<std::uint16_t>(a_length) : static_cast<std::uint16_t>(0xFFFFu);
}

// noexcept: target exception data has a terminate state covering Deallocate in 0x12cc510.
static inline void FreeStringBuf_12cc510(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

class BSString_12cc510
{
public:
    explicit BSString_12cc510(const char* a_text) : _data(nullptr), _size(0), _capacity(0)
    {
        Set(a_text, 0);
    }

    ~BSString_12cc510()
    {
        char* const ptr = _data;
        if (ptr) {
            FreeStringBuf_12cc510(ptr);
            _data = nullptr;
        }
    }

    bool Set(const char* a_text, std::uint32_t a_length = 0)  // callee at 0x10d710
    {
        const std::uint32_t length = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
        const std::uint32_t limit = a_length ? a_length : length;
        std::uint32_t       size = limit + 1u;
        char* const         old = _data;
        if (size > _capacity) {
            _data = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0u, false));
            _capacity = ClampLen_12cc510(_data ? size : 0u);
            const std::uint32_t room = _capacity;
            size = room < size ? room : size;
        }
        const std::uint32_t count = size <= length ? size - 1u : length;
        if (_data) {
            if (a_text) {
                if (_capacity >= 1u) {
                    if (_data > a_text && _data <= a_text + count) {
                        memmove_s(_data, _capacity, a_text, count);
                    } else if (_data != a_text) {
                        memcpy_s(_data, _capacity, a_text, count);
                    }
                    _data[count] = 0;
                    _size = ClampLen_12cc510(count);
                } else {
                    _size = 0u;
                }
            } else if (size) {
                _data[0] = 0;
                _size = 0u;
            } else {
                _data = nullptr;
                _size = 0u;
                _capacity = 0u;
            }
            if (old != _data && old) {
                FreeStringBuf_12cc510(old);
            }
        }
        return count != 0u;
    }

    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return _data ? _data : "";
    }

    int CompareNoCase(const char* a_other) const
    {
        const char* const lhs = c_str();
        if (a_other) {
            return _stricmp(lhs, a_other);
        }
        return _data != nullptr ? 1 : 0;
    }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSString_12cc510) == 0x10, "BSString_12cc510 size");

struct SubItem_12cc510
{
    BSString_12cc510 name;  // 00
};

struct SubList_12cc510;

struct Section_12cc510
{
    BSString_12cc510  name;          // 00
    std::uint8_t      unk10[0x10];   // 10
    Section_12cc510*  next;          // 20
    SubItem_12cc510** itemsBegin;    // 28
    SubItem_12cc510** itemsEnd;      // 30
    std::uint64_t     unk38;         // 38
    SubList_12cc510*  subList;       // 40
};
static_assert(offsetof(Section_12cc510, next) == 0x20, "Section_12cc510::next offset");
static_assert(offsetof(Section_12cc510, itemsBegin) == 0x28, "Section_12cc510::itemsBegin offset");
static_assert(offsetof(Section_12cc510, subList) == 0x40, "Section_12cc510::subList offset");

int  CheckHandle_12b2be0(std::intptr_t a_handle);                                              // callee at 0x12b2be0
void ParseArchive_12cdfa0(const char* a_name, void** a_outRoot);                               // callee at 0x12cdfa0
void AppendSubList_12ceba0(const SubList_12cc510* a_list, BSTArray<BSString_12cc510>* a_out);  // callee at 0x12ceba0

extern const char g_defaultName_17f95a0[];  // data at 0x17f95a0

struct Archive_12cc510
{
    std::int32_t EnsureLoaded()
    {
        if (handle != -1) {
            const std::int32_t status = CheckHandle_12b2be0(handle);
            if (status != 0) {
                return status;
            }
        }
        if (!root) {
            ParseArchive_12cdfa0(g_defaultName_17f95a0, &root);
        }
        return error;
    }

    std::uint8_t     unk00[0x18];   // 00
    std::intptr_t    handle;        // 18
    std::int32_t     error;         // 20
    std::uint32_t    unk24;         // 24
    void*            root;          // 28
    Section_12cc510* firstSection;  // 30
};
static_assert(offsetof(Archive_12cc510, handle) == 0x18, "Archive_12cc510::handle offset");
static_assert(offsetof(Archive_12cc510, firstSection) == 0x30, "Archive_12cc510::firstSection offset");

void Function12cc510(Archive_12cc510* a_archive, const char* a_sectionName, BSTArray<BSString_12cc510>* a_out);  // compared: 0x12cc510

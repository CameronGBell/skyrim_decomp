// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSIStream, BSFixedString, BSFixedString::HasValue: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIStreamFile, BSIStreamHandle, BSIStreamOpenTemp, BSIStreamBase, OpenBSIStreamFile, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    BSFixedString();
    explicit BSFixedString(const char* a_data) : data(a_data) {}
    ~BSFixedString();

    std::uint32_t HasValue() const;

    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class BSIStreamFile
{
public:
    virtual ~BSIStreamFile();
    virtual std::uint32_t Open();

    std::uint8_t unk08[0x08];
    long refFlags;
};
static_assert(offsetof(BSIStreamFile, refFlags) == 0x10, "BSIStreamFile::refFlags offset");

struct BSIStreamHandle
{
    BSIStreamFile* file;
    bool openOk;

    BSIStreamHandle() : file(nullptr), openOk(false) {}

    ~BSIStreamHandle()
    {
        BSIStreamFile* ptr = file;
        if (ptr != nullptr) {
            long cur = ptr->refFlags;
            for (;;) {
                const long oldVal = cur;
                const long newVal = cur - 0x1000;
                // Atomically decrement packed stream file reference count.
                cur = _InterlockedCompareExchange(&ptr->refFlags, newVal, oldVal);
                if (cur == oldVal) {
                    if ((newVal & 0xFFFFF000) == 0) {
                        delete ptr;
                    }
                    break;
                }
            }
        }
    }
};
static_assert(offsetof(BSIStreamHandle, file) == 0x00, "BSIStreamHandle::file offset");
static_assert(offsetof(BSIStreamHandle, openOk) == 0x08, "BSIStreamHandle::openOk offset");

std::uint32_t OpenBSIStreamFile(const char* a_path, BSIStreamHandle* a_outHandle, std::uint32_t a_flags, void* a_parent);

struct BSIStreamOpenTemp
{
    BSIStreamHandle handle;
    BSFixedString scratch;

    BSIStreamOpenTemp(const char* a_path, void* a_parent) : handle(), scratch()
    {
        if (OpenBSIStreamFile(a_path, &handle, 0u, a_parent) == 0u) {
            BSIStreamFile* file = handle.file;
            long oldVal;
            do {
                oldVal = file->refFlags;
                // Atomically set stream open flags bits on the stream file.
            } while (_InterlockedCompareExchange(&file->refFlags, oldVal | 0x0A, oldVal) != oldVal);
            handle.openOk = (file->Open() == 0u);
        }
    }
};
static_assert(offsetof(BSIStreamOpenTemp, handle) == 0x00, "BSIStreamOpenTemp::handle offset");
static_assert(offsetof(BSIStreamOpenTemp, scratch) == 0x10, "BSIStreamOpenTemp::scratch offset");

class BSIStreamBase
{
public:
    explicit BSIStreamBase(const BSIStreamOpenTemp& a_open);
    virtual ~BSIStreamBase();
};

class BSIStream : public BSIStreamBase
{
public:
    BSIStream(const char* a_path, void* a_parent);  // compared: 0xfe46b0
};

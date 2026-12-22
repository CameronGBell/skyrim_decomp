// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BSPathingRequest, BSPathingRequest::~BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRefObject, PathingRefPtr, PathingSubObject, PathingListNode, PathingMemberD8, Release, refCount, unk0C, ptr, unk00, head, unk08, unk50, field10, field58, field98, fieldC8, unkD0, fieldD8, fieldF8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class PathingRefObject
{
public:
    virtual ~PathingRefObject();

    long refCount;
    std::uint32_t unk0C;
};
static_assert(offsetof(PathingRefObject, refCount) == 0x08, "PathingRefObject::refCount offset");

struct PathingRefPtr
{
    ~PathingRefPtr()
    {
        PathingRefObject* obj = ptr;
        if (obj) {
            // Atomically decrements the intrusive reference count and deletes the target on last release.
            if (_InterlockedDecrement(&obj->refCount) == 0) {
                delete obj;
            }
        }
    }

    PathingRefObject* ptr;
};
static_assert(sizeof(PathingRefPtr) == 0x08, "PathingRefPtr size");

struct PathingSubObject
{
    ~PathingSubObject();

    std::uint8_t unk00[0x40];
};
static_assert(sizeof(PathingSubObject) == 0x40, "PathingSubObject size");

struct PathingListNode
{
    ~PathingListNode()
    {
        Release(head);
    }

    void Release(void* node);

    void* head;
    std::uint8_t unk08[0x28];
};
static_assert(sizeof(PathingListNode) == 0x30, "PathingListNode size");

struct PathingMemberD8
{
    ~PathingMemberD8();

    std::uint8_t unk00[0x20];
};
static_assert(sizeof(PathingMemberD8) == 0x20, "PathingMemberD8 size");

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // compared: 0x11cc160 (deleting dtor)

    std::uint64_t unk08;
    PathingSubObject field10;
    std::uint64_t unk50;
    PathingSubObject field58;
    PathingListNode field98;
    PathingRefPtr fieldC8;
    std::uint64_t unkD0;
    PathingMemberD8 fieldD8;
    PathingRefPtr fieldF8;
};
static_assert(offsetof(BSPathingRequest, field10) == 0x10, "BSPathingRequest::field10 offset");
static_assert(offsetof(BSPathingRequest, field58) == 0x58, "BSPathingRequest::field58 offset");
static_assert(offsetof(BSPathingRequest, field98) == 0x98, "BSPathingRequest::field98 offset");
static_assert(offsetof(BSPathingRequest, fieldC8) == 0xC8, "BSPathingRequest::fieldC8 offset");
static_assert(offsetof(BSPathingRequest, fieldD8) == 0xD8, "BSPathingRequest::fieldD8 offset");
static_assert(offsetof(BSPathingRequest, fieldF8) == 0xF8, "BSPathingRequest::fieldF8 offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

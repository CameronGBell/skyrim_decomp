// Source exposure: mixed (community declarations following thirdparty/scaleform/GFxResource.h, the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objd7ca80, ResourceHandle_d7ca80: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; Scaleform::StringLH_HashNode<Scaleform::GFx::ResourceHandle, Scaleform::String::NoCaseHashFunctor> and Scaleform::GFx::ResourceHandle there
// GString, GString::copy, GFxResource, GFxResource::Release: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GFxResource::AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged thirdparty/scaleform/GFxResource.h
// first, second, type, resource, kPointer, HandleType, bits, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the merged GString: one tagged pointer.
class GString
{
public:
    GString& operator=(const GString& a_other)
    {
        copy(a_other);
        return *this;
    }

    void copy(const GString& a_other);  // callee at 0xcfd1f0

    std::uintptr_t bits;  // 00
};
static_assert(sizeof(GString) == 0x8, "GString size");

class GFxResource
{
public:
    int  AddRef();   // callee at 0xd077d0
    void Release();  // callee at 0xd07fb0
};

// A resource, or the number under which it is found later.
class ResourceHandle_d7ca80
{
public:
    enum HandleType : std::uint32_t
    {
        kPointer = 0
    };

    // Takes a use of the new resource before giving up the one held.
    ResourceHandle_d7ca80& operator=(const ResourceHandle_d7ca80& a_other)
    {
        if (a_other.type == kPointer && a_other.resource) {
            a_other.resource->AddRef();
        }
        if (type == kPointer && resource) {
            resource->Release();
        }
        type = a_other.type;
        resource = a_other.resource;
        return *this;
    }

    HandleType   type;      // 00
    GFxResource* resource;  // 08
};
static_assert(sizeof(ResourceHandle_d7ca80) == 0x10, "ResourceHandle_d7ca80 size");

// One entry of a table from names to resources.
struct Objd7ca80
{
    Objd7ca80& operator=(const Objd7ca80& a_other);  // compared: 0xd7ca80

    GString               first;   // 00
    ResourceHandle_d7ca80 second;  // 08
};
static_assert(offsetof(Objd7ca80, second) == 0x08, "second offset");

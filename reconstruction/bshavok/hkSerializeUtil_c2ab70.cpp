// Source exposure: mixed (the pinned image listing and its run-time type information; Fallout 4 symbol-file names; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xc2ab70 LoadFromReader
// Adapted bodies: hkLifoAllocator::Allocate and hkLifoAllocator::Free, from the merged bshavok/hkLifoAllocator_aa3430.h (MIT)
// kBinaryPackfile, kXmlPackfile, kBinaryTagfile, kXmlTagfile, kPoolBlockSize, buffer, allocator, world, format, heap: GUESS(low)
#include "hkSerializeUtil_c2ab70.h"

namespace
{
    // Why the load failed.
    constexpr std::int32_t kBadInput = 1;
    constexpr std::int32_t kBadFormat = 2;

    // What the first bytes of the file say it is.
    constexpr std::int32_t kBinaryPackfile = 2;
    constexpr std::int32_t kXmlPackfile = 3;
    constexpr std::int32_t kBinaryTagfile = 4;
    constexpr std::int32_t kXmlTagfile = 5;

    // The size of the blocks of the pool that holds the objects of a tag file.
    constexpr std::int32_t kPoolBlockSize = 0x4000;
}

// Loads a file of any of the four formats into new objects.
hkResource* LoadFromReader(hkStreamReader* a_reader, ErrorInfo_c2c330* a_details, hkClassNameRegistry* a_classNames, LoadOptions a_options)
{
    if (!a_reader) {
        if (a_details) {
            a_details->code = kBadInput;
            a_details->message.Assign(g_text1a10778);
        }
        return nullptr;
    }
    if (!a_reader->isOk()) {
        if (a_details) {
            a_details->code = kBadInput;
            a_details->message.Assign(g_text1a10790);
        }
        return nullptr;
    }
    if (!a_classNames) {
        a_classNames = g_typeRegistry3260f70->getClassNameRegistry();
    }

    FormatDetails format;
    hkSerializeUtil::DetectFormat(a_reader, format);
    switch (format.type) {
    case kXmlTagfile:
        {
            hkLocalBuffer<char> buffer(kPoolBlockSize);
            hkMemoryAllocator* const heap = GetMemoryRouter().Heap;
            hkPooledAllocator allocator;
            allocator.Initialize(heap, heap, heap, kPoolBlockSize, buffer.data, buffer.size);
            hkResource* resource = nullptr;
            {
                // The world goes away before the pool that holds its objects gives its blocks back.
                hkDataWorldDict_c5b960 world(&allocator);
                if (Functionc2ca20(a_reader, &world, a_details, a_classNames) == 0) {
                    resource = LoadPackfile(world.getContents(), a_classNames);
                }
            }
            allocator.FreeAll();
            return resource;
        }
    case kBinaryTagfile:
        {
            hkLocalBuffer<char> buffer(kPoolBlockSize);
            hkMemoryAllocator* const heap = GetMemoryRouter().Heap;
            hkPooledAllocator allocator;
            allocator.Initialize(heap, heap, heap, kPoolBlockSize, buffer.data, buffer.size);
            hkResource* resource = nullptr;
            {
                // The world goes away before the pool that holds its objects gives its blocks back.
                hkDataWorldDict_c5b960 world(&allocator);
                if (TagfilePatch_c2c330::LoadAndPatch(a_reader, &world, a_details, a_classNames) == 0) {
                    resource = LoadPackfile(world.getContents(), a_classNames);
                }
            }
            allocator.FreeAll();
            return resource;
        }
    case kBinaryPackfile:
    case kXmlPackfile:
        {
            hkTypeInfoRegistry* const types = g_typeRegistry3260f70->getTypeInfoRegistry();
            return Functionc2c5e0(a_reader, format, a_details, types, a_options);
        }
    default:
        if (a_details) {
            a_details->code = kBadFormat;
            a_details->message.Assign(g_text1a107a8);
        }
        return nullptr;
    }
}

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2b020 LoadInPlaceFromReader
// Adapted bodies: none
// kBadInput, kBadFormat, kNeedsVersioning, kBinaryPackfile, kXmlPackfile, kBinaryTagfile, kXmlTagfile, kNoVersioning: GUESS(low)
// IsSameLayout, LoadObjects, format, world, a_left, a_right: GUESS(low)
#include "hkSerializeUtil_c2b020.h"

namespace
{
    // Why the load failed.
    constexpr std::int32_t kBadInput = 1;
    constexpr std::int32_t kBadFormat = 2;
    constexpr std::int32_t kNeedsVersioning = 4;

    // What the first bytes of the file say it is.
    constexpr std::int32_t kBinaryPackfile = 2;
    constexpr std::int32_t kXmlPackfile = 3;
    constexpr std::int32_t kBinaryTagfile = 4;
    constexpr std::int32_t kXmlTagfile = 5;

    // The load option that keeps a file of another version from being brought up to date.
    constexpr std::int32_t kNoVersioning = 1;

    inline bool IsSameLayout(const LayoutRules_c3cf70& a_left, const LayoutRules_c3cf70& a_right)
    {
        return a_left.pointerSize == a_right.pointerSize && a_left.littleEndian == a_right.littleEndian &&
               a_left.reusePadding == a_right.reusePadding && a_left.emptyBaseClass == a_right.emptyBaseClass;
    }
}

// Loads the object tree of a file of any of the four formats.
void* LoadInPlaceFromReader(hkStreamReader* reader, ErrorInfo_c2c330* details, hkClassNameRegistry* classNames, hkTypeInfoRegistry* types, LoadOptions a_options)
{
    if (!reader) {
        if (details) {
            details->code = kBadInput;
            details->message.Assign(g_text1a10778);
        }
        return nullptr;
    }
    if (!reader->isOk()) {
        if (details) {
            details->code = kBadInput;
            details->message.Assign(g_text1a10790);
        }
        return nullptr;
    }
    if (!classNames) {
        classNames = g_typeRegistry3260f70->getClassNameRegistry();
    }
    if (!types) {
        types = g_typeRegistry3260f70->getTypeInfoRegistry();
    }

    FormatDetails format;
    hkSerializeUtil::DetectFormat(reader, format);
    switch (format.type) {
    default:
        if (details) {
            details->code = kBadFormat;
            details->message.Assign(g_text1a107a8);
        }
        return nullptr;
    case kXmlTagfile:
        {
            hkDataWorldDict_c5b960 world;
            if (Functionc2ca20(reader, &world, details, classNames) == 0) {
                return Functionc65ec0(world.getContents(), classNames, types);
            }
            return nullptr;
        }
    case kBinaryTagfile:
        {
            hkDataWorldDict_c5b960 world;
            if (TagfilePatch_c2c330::LoadAndPatch(reader, &world, details, classNames) == 0) {
                return Functionc65ec0(world.getContents(), classNames, types);
            }
            return nullptr;
        }
    case kBinaryPackfile:
        if (IsSameLayout(format.layout, g_hostLayoutRules20c2888) && format.version.cString() &&
            hkString::strCmp(format.version.cString(), g_text19e5858) == 0) {
            return Functionc2c3f0(reader, format, details, classNames, types, a_options);
        }
        if (a_options.flags & kNoVersioning) {
            if (details) {
                details->code = kNeedsVersioning;
                details->message.Assign(g_text1a107d0);
            }
            return nullptr;
        }
        // a file of another version goes through the versioning
    case kXmlPackfile:
        return g_versionRegistry32738e0->LoadWithVersions(reader, format, details);
    }
}

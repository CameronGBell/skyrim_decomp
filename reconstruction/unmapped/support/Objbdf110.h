// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objbdf110, Functionbdf110, Character, Setup, Data, Project, ProjectData, PathContext, Entries, Entry, id, items, count, Length, path, i, strings, project, character, Project::data, names, name, file, base, index, context, entries, ResourceID, value, folder, key, unk0C, unk58, unk08: GUESS(low) STANDIN
// FilePath, FilePathUtilities: from gamebryo/nianimation/FreeFunction_546910.h, labelled there
// hkStringPtr, GetText, hkbCharacterStringData: from bshavok/AnimationLoader_b2c290.h and its includes, labelled there
// BSResource::ID, FileKey, file, ext, dir: from bssystem/ID_bea4f0.h, labelled there
// hkbProjectStringData::animationPath, hkbCharacter::setup, hkbCharacterSetup::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names follow bshavok/BehaviorFileLoader_be5c80.h
// Bases left out: Character, Setup, Data, Project, ProjectData (hkReferencedObject)
#pragma once
#include "bshavok/AnimationLoader_b2c290.h"
#include "gamebryo/nianimation/FreeFunction_546910.h"
#include "bssystem/ID_bea4f0.h"
#include <cstring>

// The character and project views follow BehaviorFileLoader_be5c80.h with an extra project pointer.
// That header's version of hkbCharacterStringData does not expose the animation arrays.
struct Objbdf110
{
    struct Data
    {
        unsigned char unk00[0x98];
        hkbCharacterStringData* strings;
    };

    struct Setup
    {
        unsigned char unk00[0x40];
        Data* data;
    };

    struct ProjectData
    {
        unsigned char unk00[0x50];
        hkStringPtr animationPath;
    };

    struct Project
    {
        unsigned char unk00[0x20];
        ProjectData* data;
    };

    struct Character
    {
        unsigned char unk00[0x50];
        Setup* setup;
        unsigned char unk58[8];
        Project* project;
    };

    // The path constructor for ResourceID follows ResourceID_ed3e80 in gamebryo/nianimation/EntryDatabase_bc8c30.h.
    struct ResourceID : BSResource::ID
    {
        explicit ResourceID(const char* path);  // callee at 0xed3e80

        // Save the directory separately from the combined file key.
        ResourceID& operator=(const ResourceID& value)
        {
            dir = value.dir;
            const auto key = value.FileKey();
            file = static_cast<unsigned>(key);
            ext = static_cast<unsigned>(key >> 32);
            return *this;
        }
    };

    struct Entry
    {
        ResourceID id;
        unsigned char unk0C[0x14];
    };

    struct Entries
    {
        Entry* items;
        unsigned char unk08[8];
        unsigned count;
        // The beginning of the entry array.
        Entry* Data() const { return items; }
    };

    // PathContext follows the layout of the constructor in Objbc4f00.cpp.
    struct PathContext
    {
        explicit PathContext(const char* path);  // callee at 0xbc4f00
        char file[260];
        const char* name;
    };

    // The length sentinel denotes a string too long for the cached field.
    static unsigned Length(const FilePath& path)
    {
        return path.sLen == 0xFFFF ? static_cast<unsigned>(std::strlen(path.pString)) : path.sLen;
    }

    static void Functionbdf110(const char* folder, const Character& character, Entries& entries);
};

static_assert(sizeof(Objbdf110::Entry) == 0x20, "entry size");
static_assert(offsetof(Objbdf110::PathContext, name) == 0x108, "name pointer");

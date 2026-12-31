// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxCharacter, GFxASCharacter, GASObjectInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24); GFxValue::ObjectInterface::ResolveCharacter, with the parameters of the merged GFxValue_cf4dd0.h
// ObjectInterface_cf5d10, Functioncf5d10, Holder_cf5d10, holder, value, character, object, unk00, unk08: GUESS(low) STANDIN; ObjectInterface_cf5d10 stands for GFxValue::ObjectInterface
// movieRoot, a_payload, a_displayObject: GUESS(low); local field and parameter names
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;

// A small object that keeps a pointer for a script object.
struct Holder_cf5d10
{
    std::uint64_t unk00;  // 00
    void*         value;  // 08
};

// The part of a script object that is common to display characters and plain objects.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();  // 00

    Holder_cf5d10* holder;  // 08
};
static_assert(offsetof(GASObjectInterface, holder) == 0x08, "GASObjectInterface::holder offset");

// The part of a display character that comes before its object part.
class GFxCharacter
{
public:
    virtual ~GFxCharacter();  // 00

    std::uint64_t unk08[0x12];  // 08
};
static_assert(sizeof(GFxCharacter) == 0x98, "the object part sits at 0x98");

// A display character.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
};

class ObjectInterface_cf5d10
{
public:
    void* Functioncf5d10(void* a_payload, bool a_displayObject) const;  // compared: 0xcf5d10



    GFxMovieRoot* movieRoot;  // 00
};

GFxASCharacter* ResolveCharacter(void* a_payload, GFxMovieRoot* a_movieRoot);  // callee at 0xd37030

// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASStringNode: STANDIN GUESS(low); NG calls the interned node GASString
// GASStringManager::CreateStringNode: GUESS(low); the name the merged GFxMovieRoot_d4b510 unit gives this callee
// GASStringManager::CreateConstStringNode, a_length, a_flags, GFxCharacter::unk08, GRefCountBaseNTS::~GRefCountBaseNTS, GRefCountBaseNTS::refCount, GASStringManager, a_text: GUESS(low)
// GRefCountBaseNTS: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; GRefCountBaseNTS is a template there and is reduced to a virtual destructor and a count
// GFxCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// GFxCharacter::~GFxCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class GASStringNode;

class GASStringManager
{
public:
    // Presumably interns a string of known length (a guess from the call shape).
    GASStringNode* CreateConstStringNode(const char* a_text, std::size_t a_length, std::uint32_t a_flags);

    // Interns a null-terminated string.
    GASStringNode* CreateStringNode(const char* a_text);
};

// The reference-counted head of the global context.
class GRefCountBaseNTS
{
public:
    virtual ~GRefCountBaseNTS();  // 00

    std::int32_t refCount;  // 08
};

// The part of a display character that comes before its object part.
class GFxCharacter
{
public:
    virtual ~GFxCharacter();  // 00

    std::uint8_t unk08[0x90];  // 08
};

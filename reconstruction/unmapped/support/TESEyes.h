// Source exposure: mixed (the pinned image listing and run-time names, community declarations, sibling sources and symbols through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EyeName_3b2fc0, EyeIcon_3b2fc0, ReadName, ReadIcon, Finish, name, icon, flags, file, type, context, buffer, editorID: GUESS(low) STANDIN; inferred from the calls and member accesses
// TESEyes: EXE_RTTI; primary table owner
// Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); inherited slot
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/forms/TESSound_388640.h"

struct EyeName_3b2fc0
{
    virtual ~EyeName_3b2fc0();
    const char* name;
};
struct EyeIcon_3b2fc0
{
    virtual ~EyeIcon_3b2fc0();
    const char* icon;
};

void ReadName(EyeName_3b2fc0*, TESFile*);  // callee at 0x1e83d0
void ReadIcon(EyeIcon_3b2fc0*, TESFile*);  // callee at 0x1f3100

class TESEyes : public TESForm, public EyeName_3b2fc0, public EyeIcon_3b2fc0
{
public:
    bool Load(TESFile* file) override;  // 06
    void Finish(bool);                 // callee at 0x1e60b0

    std::uint8_t flags;
};
static_assert(offsetof(TESEyes, flags) == 0x40, "Eye flags offset");

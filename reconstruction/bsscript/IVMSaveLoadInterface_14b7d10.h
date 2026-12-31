// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the memory context and the type table's owner come from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript: EXE_RTTI
// IVMSaveLoadInterface_14b7d10: STANDIN EXE_RTTI; IVMSaveLoadInterface in the image, seen as the part of the virtual machine that starts at its table; the function stands in slot 5
// CleanupSave: CRASHLOGGER_PDB(59818@2026.10.24)
// WritableStringTable14b7d10: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); WritableStringTable there
// writableStringTable, writeableTypeTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WritableStringTable14b7d10::indexSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapTableOwner, ScrapTableOwner::Reset: from the merged header ScrapTableOwner_14ab2f0.h, labelled there; its queue and table are the names and their places
// kSaveMemContext, unk14, unk0000, unk94B4, unk94B8, unk94BC, unk94D8: GUESS(low)
#pragma once

#include "../bscore/AutoMemContext.h"
#include "../unmapped/support/Owner14aca40_14aca40.h"
#include "ScrapTableOwner_14ab2f0.h"

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    // The names gathered while a game is saved, and the size of an index into them.
    struct WritableStringTable14b7d10 : public ScrapTableOwner
    {
        std::int32_t  indexSize;  // 10
        std::uint32_t unk14;      // 14
    };
    static_assert(sizeof(WritableStringTable14b7d10) == 0x18, "WritableStringTable14b7d10 size");

    // The memory context of the save data.
    constexpr std::uint32_t kSaveMemContext = 0x14;

    class IVMSaveLoadInterface_14b7d10
    {
    public:
        void CleanupSave();  // compared: 0x14b7d10

        std::uint8_t               unk0000[0x94B4];      // 0000
        std::uint32_t              unk94B4;              // 94B4
        std::uint32_t              unk94B8;              // 94B8
        std::uint32_t              unk94BC;              // 94BC
        WritableStringTable14b7d10 writableStringTable;  // 94C0
        std::uint8_t               unk94D8[0x18];        // 94D8
        Owner14aca40               writeableTypeTable;   // 94F0
    };
    static_assert(offsetof(IVMSaveLoadInterface_14b7d10, unk94B4) == 0x94B4, "IVMSaveLoadInterface_14b7d10::unk94B4 offset");
    static_assert(offsetof(IVMSaveLoadInterface_14b7d10, writeableTypeTable) == 0x94F0, "IVMSaveLoadInterface_14b7d10::writeableTypeTable offset");
}

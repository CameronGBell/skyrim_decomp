// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations, CrashLogger PDB names, 2013 map names and other sibling sources through the included bsscript/VirtualMachine_14b0e40.h).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_6_f4.cpp:864
// Adapted bodies: WriteArrays and the functor's constructor, from SaveArrayTable and WriteArrayTableFunctor in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_6_f4.cpp:864 and :841 (CC0-1.0)
// WriteArrayTableFunctor, kwriteFunctor, WriteArrayTableFunctor::rkStorage, WriteArrayTableFunctor::rkSaveLoad, WriteArrayTableFunctor::rkVM, WriteArrayTableFunctor::bSuccess, akStorage, akSaveLoad, akVM: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// VirtualMachine_14c0e40: GUESS(low) STANDIN; partial view of the script machine, which has more bases and members than the function uses
// arrays: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there in the full VirtualMachine
// WriteArrays, WriteArrayTable, Function14c33e0, a_arrays, a_functor, unk0020, g_str_1b2b3c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/VirtualMachine_14b0e40.h"

extern const char g_str_1b2b3c0[];  // rva: 0x1b2b3c0

namespace BSScript
{
    namespace Internal
    {
        class VirtualMachine_14c0e40;

        // Gets every array in turn and writes it; remembers whether all writes worked.
        class WriteArrayTableFunctor
        {
        public:
            WriteArrayTableFunctor(BSStorage& akStorage, const IVMSaveLoadInterface& akSaveLoad, const VirtualMachine_14c0e40& akVM) :
                rkStorage(akStorage),
                rkSaveLoad(akSaveLoad),
                rkVM(akVM),
                bSuccess(true)
            {
            }

            BSStorage&                    rkStorage;   // 00
            const IVMSaveLoadInterface&   rkSaveLoad;  // 08
            const VirtualMachine_14c0e40& rkVM;        // 10
            bool                          bSuccess;    // 18
        };
        static_assert(sizeof(WriteArrayTableFunctor) == 0x20, "WriteArrayTableFunctor size");

        // guess: calls the functor for each array of the list.
        void Function14c33e0(const BSTArray<BSTSmartPointer<Array>>& a_arrays, WriteArrayTableFunctor& a_functor);  // callee at 0x14c33e0

        class VirtualMachine_14c0e40 :
            public IVirtualMachine,
            public IVMObjectBindInterface,
            public IVMSaveLoadInterface
        {
        public:
            bool WriteArrays(BSStorage& akStorage);  // compared: 0x14c0e40

            // Writes each array of the list; false when a write failed.
            bool WriteArrayTable(BSStorage& akStorage) const
            {
                WriteArrayTableFunctor kwriteFunctor(akStorage, *this, *this);
                Function14c33e0(arrays, kwriteFunctor);
                return kwriteFunctor.bSuccess;
            }

            std::uint8_t                     unk0020[0x93E8];  // 0020
            BSTArray<BSTSmartPointer<Array>> arrays;           // 9408
        };
        static_assert(offsetof(VirtualMachine_14c0e40, unk0020) == 0x20, "VirtualMachine_14c0e40::unk0020 offset");
        static_assert(offsetof(VirtualMachine_14c0e40, arrays) == 0x9408, "VirtualMachine_14c0e40::arrays offset");
    }
}

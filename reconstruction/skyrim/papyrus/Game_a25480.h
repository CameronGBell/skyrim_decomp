// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Game::RequestModel, RequestModel: CRASHLOGGER_PDB(59818@2026.10.24)
// BSModelDB, BSModelDB::DBTraits, BSModelDB::DBTraits::ArgsType, ArgsType::LODmult, ArgsType::texLoadLevel, ArgsType::unk8, ArgsType::unk9, ArgsType::unkA, ArgsType::postProcess, StaticFunctionTag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member defaults are NG's
// BSFixedString, BSFixedString::_data, BSFixedString::c_str: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the stored pointer is declared
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// Part19adc0, Part19adc0::unk00: GUESS(low) STANDIN; the names the merged unit skyrim_shared/forms/BGSParticleObjectCloneTask_4b01e0.h uses for the class destroyed at 0x19adc0
// a_vm, a_stackId, a_tag, a_model, a_path, a_handle, a_args, a_arg4, handle, args: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VM;
struct StaticFunctionTag;

class BSFixedString
{
public:
    // The pooled text.
    const char* c_str() const { return _data; }

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

namespace BSModelDB
{
    struct DBTraits
    {
    public:
        struct ArgsType
        {
        public:
            std::uint32_t LODmult{ 0 };         // 0
            std::uint32_t texLoadLevel{ 3 };    // 4
            bool          unk8{ true };         // 8
            bool          unk9{ false };        // 9
            bool          unkA{ true };         // A
            bool          postProcess{ true };  // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
    };
}

// A handle released out of line; only its first word is declared.
class Part19adc0
{
public:
    // An empty handle.
    Part19adc0() : unk00(0) {}
    ~Part19adc0();  // compared callee: 0x19adc0

    std::uint64_t unk00;  // 00
};

void RequestModel(const char* a_path, Part19adc0& a_handle, const BSModelDB::DBTraits::ArgsType& a_args, std::uint32_t a_arg4);  // compared callee: 0xfc8e80

namespace papyrus
{
    class Game
    {
    public:
        static void RequestModel(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag, const BSFixedString& a_model);
    };
}

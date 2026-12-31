// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASStringNode_d58690, GASString_d58690, ASVal_d58690, MovieRoot_d58690, Target_d58690, FnCall_d58690, Functiond58690: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASStringNode_d58690 {
    void Release_d0a7e0();

    void Release()
    {
        if (--refCount10 == 0u) {
            Release_d0a7e0();
        }
    }

    const char* data00;
    std::uint64_t unk08;
    std::uint32_t refCount10;
};
static_assert(offsetof(GASStringNode_d58690, refCount10) == 0x10, "refCount10 offset");

struct GASString_d58690 {
    ~GASString_d58690()
    {
        node00->Release();
    }

    GASString_d58690 ToLower_d0ac40() const;

    GASStringNode_d58690* node00;
};
static_assert(sizeof(GASString_d58690) == 0x08, "GASString_d58690 size");

struct ASVal_d58690 {
    GASString_d58690 ToString_d0ead0(void* env, std::int32_t precision, bool debug);

    GASString_d58690 ToLowerString(void* env)
    {
        GASString_d58690 raw = ToString_d0ead0(env, -1, false);
        return raw.ToLower_d0ac40();
    }

    std::uint64_t unk00;
};

struct Target_d58690;

struct MovieRoot_d58690 {
    void LoadVariables_d43520(Target_d58690* target, const char* url, std::int32_t method);

    std::uint64_t unk00;
};

struct Target_d58690 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual void Slot80();
    virtual void Slot88();
    virtual void Slot90();
    virtual void Slot98();
    virtual void SlotA0();
    virtual MovieRoot_d58690* GetMovieRootA8();

    std::uint64_t unk08;
};

struct FnCall_d58690 {
    Target_d58690* GetTarget_d606c0();
    ASVal_d58690* Arg_d0c7f0(std::int32_t index);

    std::uint8_t unk00[0x30];
    void* env30;
    std::int32_t numArgs38;
};
static_assert(offsetof(FnCall_d58690, env30) == 0x30, "env30 offset");
static_assert(offsetof(FnCall_d58690, numArgs38) == 0x38, "numArgs38 offset");

void Functiond58690(FnCall_d58690* fn);  // compared: 0xd58690

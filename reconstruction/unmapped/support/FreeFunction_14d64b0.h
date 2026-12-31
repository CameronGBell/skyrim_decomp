// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RawType, TypeInfo, Value, Variable, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bs_core_14d64b0, BSScriptFormRef_set, _rawType, varType, value, unk04, _data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class RawType : int {
    kNone = 0,
    kString = 2,
};

struct TypeInfo {
    RawType _rawType;
    unsigned char unk04[4];
};

struct Value {
    float f;
    unsigned char unk04[4];
};

struct Variable {
    TypeInfo varType;
    Value value;

    inline explicit Variable(const TypeInfo& a_type) : varType(a_type) {
        value = Value{};
    }
    ~Variable();
};

struct BSFixedString {
    void* _data;

    BSFixedString(const void* a_first, const void* a_second);
    ~BSFixedString();
};

void BSScriptFormRef_set(Variable* out, const BSFixedString& name);
Variable bs_core_14d64b0(const void* a_first, const void* a_second);

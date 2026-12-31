// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, FxDelegateArgs, BGSSaveLoadManager, BSWin32SaveDataSystemUtility, UISaveLoadManager, _objectInterface, _type, _value, _responseID, _handler, _movieView, _args, _numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueUnion, saveKey, entryList, menuName, batchSize, g_saveLoadManager3223e60, g_uiSaveLoadManager31e0140, Function588740, GetActive159a8d0, IsReady159aca0, Function116ec00, save_data_set_state_word_9914d0, gap00, head00, unk*: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

class GFxValue {
public:
    GFxValue& operator=(const GFxValue& a_rhs);
    union ValueUnion {
        double number;
        const char* string;
    };
    void* _objectInterface;
    std::uint32_t _type;
    std::uint32_t unk0C;
    ValueUnion _value;
};

struct FxDelegateArgs {
    GFxValue _responseID;
    void* _handler;
    void* _movieView;
    const GFxValue* _args;
    std::uint32_t _numArgs;
    std::uint32_t unk34;
};

class BGSSaveLoadManager {
public:
    void Function588740(const void* a_key);
    std::uint8_t gap00[0xD0];
    BSFixedString saveKey;
};

extern BGSSaveLoadManager* g_saveLoadManager3223e60;

class BSWin32SaveDataSystemUtility {
public:
    static BSWin32SaveDataSystemUtility* GetActive159a8d0();
    bool IsReady159aca0();
};

class UISaveLoadManager {
public:
    std::uint8_t head00[0x30];
    GFxValue entryList;
    BSFixedString menuName;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::int8_t batchSize;
};

extern UISaveLoadManager* g_uiSaveLoadManager31e0140;

extern "C" void save_data_set_state_word_9914d0(void* a_callbackOwner, const FxDelegateArgs& a_callArgs);

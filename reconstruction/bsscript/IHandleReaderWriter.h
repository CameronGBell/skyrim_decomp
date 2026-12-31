// Source exposure: mixed (local observations, community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same alias as in IObjectHandlePolicy.h
// BSScript, IHandleReaderWriter, GetHandleVersion, WriteHandle, ReadHandle, BSStorage: SYMBOLS(tesv-2013-map)
// local and parameter names: GUESS(low)
#pragma once

#include <cstdint>

using VMHandle = std::uint64_t;

class BSStorage;

namespace BSScript
{
    struct IHandleReaderWriter
    {
        virtual ~IHandleReaderWriter();
        virtual std::uint16_t GetHandleVersion() const = 0;
        virtual bool WriteHandle(BSStorage& a_storage, VMHandle a_handle) const = 0;
        virtual bool ReadHandle(const BSStorage& a_storage, VMHandle& a_handle) const = 0;
    };
}

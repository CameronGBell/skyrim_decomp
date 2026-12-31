// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GuidData, Guid, IUnknown, IXAPO, CXAPOBase, MonitorAPO, ProcessAudio_cd8910, g_ixapoGuid, g_iunknownGuid, IsEqualGuid: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct GuidData {
    std::uint32_t data1;
    std::uint16_t data2;
    std::uint16_t data3;
    std::uint8_t data4[8];
};

using Guid = GuidData;

class IUnknown {
public:
    virtual long QueryInterface(const Guid& riid, void** ppInterface);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class IXAPO : public IUnknown {};

class CXAPOBase : public IXAPO {
public:
    long QueryInterface(const Guid& riid, void** ppInterface);
    unsigned long AddRef();
    unsigned long Release();
};

class MonitorAPO : public CXAPOBase {
public:
    std::uint32_t numChannels;
};

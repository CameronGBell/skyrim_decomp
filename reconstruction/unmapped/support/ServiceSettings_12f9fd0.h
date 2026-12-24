// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ServiceSettings_12f9fd0, ServiceSettings_12f9fd0::services, ServiceSettings_12f9fd0::unkB7C0, ServiceSettings_12f9fd0::unkB7D0, ServiceSettings_12f9fd0::unkB7D8: GUESS(low) STANDIN; the settings the service client is started with
// ServiceSetting_12fa000, ServiceSetting_12fa000::path, ServiceSetting_12fa000::port, ServiceSetting_12fa000::unk924, ServiceSetting_12fa000::hasValue: GUESS(low) STANDIN; roles read from the code that fills an entry
#pragma once

#include <cstddef>
#include <cstdint>

// One optional setting. Its destructor clears hasValue when a value is held.
class ServiceSetting_12fa000
{
public:
    ~ServiceSetting_12fa000();

    std::uint64_t unk000;        // 000
    std::uint8_t unk008[0x818];  // 008
    char path[0x100];            // 820
    std::uint16_t port;          // 920
    std::int32_t unk924;         // 924
    bool hasValue;               // 928
};
static_assert(offsetof(ServiceSetting_12fa000, port) == 0x920, "port offset");
static_assert(offsetof(ServiceSetting_12fa000, hasValue) == 0x928, "hasValue offset");
static_assert(sizeof(ServiceSetting_12fa000) == 0x930, "setting size, the step of the array");

// The optional settings of the twenty services, followed by the settings they share.
class ServiceSettings_12f9fd0
{
public:
    ~ServiceSettings_12f9fd0();  // compared: 0x12f9fd0

    ServiceSetting_12fa000 services[20];  // 0000
    std::int32_t unkB7C0;                 // B7C0
    std::uint8_t unkB7C4[0xC];            // B7C4
    std::uint64_t unkB7D0;                // B7D0
    bool unkB7D8;                         // B7D8
};
static_assert(offsetof(ServiceSettings_12f9fd0, unkB7C0) == 0xB7C0, "shared settings offset");
static_assert(offsetof(ServiceSettings_12f9fd0, unkB7D0) == 0xB7D0, "unkB7D0 offset");

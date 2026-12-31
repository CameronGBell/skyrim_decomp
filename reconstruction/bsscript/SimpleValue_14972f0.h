// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimpleValue, SimpleValue::FromObjectHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// SimpleValue::Clear, SimpleValue::type, SimpleValue::objectHandle, SimpleValue::intValue, SimpleValue::floatValue, SimpleValue::boolValue, SimpleValue::kObjectHandle, a_handle: GUESS(low); the kinds of value are those that the class's other setters store
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    namespace BoundScript
    {
        // One value of a script's property: a tag and the value of that kind.
        class SimpleValue
        {
        public:
            static constexpr std::uint16_t kObjectHandle = 1;

            void FromObjectHandle(std::uint64_t a_handle);  // compared: 0x14972f0
            void Clear();                                   // callee at 0x1497c50

            std::uint16_t type;  // 00
            union
            {
                std::uint64_t objectHandle;
                std::int32_t  intValue;
                float         floatValue;
                bool          boolValue;
            };  // 08
        };
        static_assert(offsetof(SimpleValue, objectHandle) == 0x8, "SimpleValue::objectHandle offset");
        static_assert(sizeof(SimpleValue) == 0x10, "SimpleValue size");
    }
}

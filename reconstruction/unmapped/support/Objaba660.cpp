// Source exposure: mixed (pinned image listing and shared headers with CrashLogger PDB, symbol and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaba660 Objaba660::Functionaba660
// Adapted bodies: none.
// CI hash: 0xaba660 ?Functionaba660@Objaba660@@QEAAPEAVhkTrackerTypeTreeNode@@AEAUCacheaba660@@@Z
#include "Objaba660.h"

// Parse a base type and its optional argument list. ParseType_aba580 handles
// the suffixes. Node allocation is assumed to succeed.
hkTrackerTypeTreeNode* Objaba660::Functionaba660(Cacheaba660& cache)
{
    if (cur == limit) {
        return nullptr;
    }
    auto* token = cur;
    switch (token->kind) {
    case 6:
    case 7: {
        ++cur;
        if (cur >= limit || cur->kind != 5) {
            return nullptr;
        }
        int value = cur++->value;
        if (token->kind == 6) {
            if (value >= 4 && value <= 7) {
                value += 4;
            }
        } else if (value >= 8 && value <= 11) {
            value -= 4;
        }
        return cache.builtins[value];
    }
    case 5:
        ++cur;
        return cache.builtins[token->value];
    case 4:
        // NOTE: original looks ahead two positions before testing the end.
        // This assumes room for a sentinel after the last token.
        if (token + 2 > limit || token[1].kind != 2) {
            return nullptr;
        }
        cur = token + 2;
        return cache.Named(17, token[1].text, false);
    case 2:
    case 3: {
        int type = token->kind == 2 ? 16 : 18;
        if (token->kind == 3) {
            ++token;
        }
        if (token >= limit || token->kind != 2) {
            return nullptr;
        }
        if (token + 1 >= limit || token[1].kind != 8) {
            cur = token + 1;
            return cache.Named(type, token->text, false);
        }
        auto* result = cache.NewNode(3);
        result->m_name.m_start = token->text.m_start;
        result->m_name.m_end = token->text.m_end;
        auto** slot = &result->m_contains;
        cur = token + 2;
        for (;;) {
            hkTrackerTypeTreeNode* item;
            if (cur < limit && cur->kind == 14) {
                item = cache.NewNode(20);
                item->m_dimension = GetInt(cur->text);
                ++cur;
            } else {
                item = Parse(cache);
                if (!item) {
                    return nullptr;
                }
            }
            item = cache.Unique(item);
            *slot = item;
            slot = &item->m_next;
            if (cur >= limit) {
                return nullptr;
            }
            if (cur->kind == 10) {
                if (++cur >= limit) {
                    return nullptr;
                }
            } else if (cur->kind == 9) {
                ++cur;
                return result;
            }
        }
    }
    default:
        return nullptr;
    }
}

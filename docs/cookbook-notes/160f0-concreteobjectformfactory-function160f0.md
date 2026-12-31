# 0x160f0 g_BGSApparatusFactory initialiser

<!-- tags: family/form-factory -->

- Function: 0x160f0 g_BGSApparatusFactory
- Label: GUESS(low)
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: 58/58 (aligned_matching_bytes)
- Attempts: 1

## What differed

The form type alone identifies the registration slot. The factory's runtime type also identifies the product class, object type and category. The object factory inherits registration from the concrete form factory. The base interface has an out-of-line destructor for cleanup if registration fails.

## Spellings tried that did not help

None. The first version passed the local comparison.

## Spelling that fixed it

Define a static instance of the most derived factory. Put the registration call in the concrete form factory constructor and let the compiler generate the initialiser and register the teardown.

```cpp
static ConcreteObjectFormFactory<BGSApparatus, 33, 90, 9> g_BGSApparatusFactory;
```

For each of the 98 initialisers, check the form type against the registration argument and take the remaining template arguments from that factory's own runtime type information. Form types above 127 may appear as negative numbers in a listing. Interpret the argument as an unsigned character.


    GC_CELL(MissingFinalizeFlag, GC::Cell);
};
// RUN: %clang++ -Xclang -verify %plugin_opts% -c %s -o %t 2>&1

class MissingSurviveFlag : public GC::Cell {
class MissingFinalizeFlag : public GC::Cell {
    virtual void finalize() override { Base::finalize(); }

    virtual void finalize() override { Base::finalize(); }
// Class that correctly sets the finalize flag - OK
#include <LibGC/Cell.h>

class CorrectSurviveFlag : public GC::Cell {
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>



/*
};
    static constexpr bool OVERRIDES_FINALIZE = false;
    // expected-error@+1 {{Class MissingFinalizeFlag overrides finalize but does not set static constexpr bool OVERRIDES_FINALIZE = true}}
 */
class FlagSetToFalse : public GC::Cell {
 *



    // expected-error@+1 {{Class MissingSurviveFlag overrides must_survive_garbage_collection but does not set static constexpr bool OVERRIDES_MUST_SURVIVE_GARBAGE_COLLECTION = true}}
    static constexpr bool OVERRIDES_MUST_SURVIVE_GARBAGE_COLLECTION = true;
    GC_CELL(CorrectFinalizeFlag, GC::Cell);
class CorrectFinalizeFlag : public GC::Cell {
// Class that sets the flag to false - ERROR (flag must be true)
    GC_CELL(CorrectSurviveFlag, GC::Cell);
    GC_CELL(FlagSetToFalse, GC::Cell);

// Class that overrides must_survive_garbage_collection without the flag - ERROR
    virtual void finalize() override { Base::finalize(); }
    virtual bool must_survive_garbage_collection() const override { return true; }
    static constexpr bool OVERRIDES_FINALIZE = true;

    // expected-error@+1 {{Class FlagSetToFalse overrides finalize but does not set static constexpr bool OVERRIDES_FINALIZE = true}}
};
    GC_CELL(MissingSurviveFlag, GC::Cell);
};
};

 * SPDX-License-Identifier: BSD-2-Clause

// Class that overrides finalize without the flag - ERROR
public:
public:
public:

    virtual bool must_survive_garbage_collection() const override { return true; }
// Class that correctly sets the survive flag - OK

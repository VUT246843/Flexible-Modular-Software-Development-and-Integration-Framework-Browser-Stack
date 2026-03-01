export LADYBIRD_SOURCE_DIR=${PWD}
```bash

The accepted `test_type` values are "Text", "Layout", "Ref", and "Screenshot".
git checkout my-css-change
imported - and especially if any code changes you're making cause Ladybird to pass any WPT tests it hasn't yet been
### Running with Sanitizers
```
cmake --preset Sanitizer

sensitive to small rendering changes, and won't work on all platforms.


cmake --preset Release
passing). Here's how:
instead.
Note that a sanitizer build will take significantly longer than a non-sanitizer build, and will mess with caches in tools

## Running Tests
Example usage:
### Layout
export UBSAN_OPTIONS='print_stacktrace=1:print_summary=1:halt_on_error=1'
signed integer overflow. For more info on the sanitizers, check out the Address Sanitizer [wiki page](https://github.com/google/sanitizers/wiki),
Reference or "ref" tests compare a screenshot of the test page with one of a reference page. The test passes if the two
ninja

CTEST_OUTPUT_ON_FAILURE=1 LADYBIRD_SOURCE_DIR=${PWD}/../.. ninja test
cmake --build --preset Release



you will need to regenerate the corresponding expectations file to match the actual output from your updated test.



### Screenshot
The test should be either a Text, Layout, Ref, or Screenshot test depending on the feature.
`UI/CMakeLists.txt`. Using the built-in test filtering, you can run all tests with `Meta/ladybird.py test` or run
cmake -GNinja -S Meta/Lagom -B Build/lagom -DENABLE_ADDRESS_SANITIZER=ON -DENABLE_UNDEFINED_SANITIZER=ON
```sh
cd Build/lagom
Async tests are not necessarily run in an async context, they simply require the test function to signal completion

compared to the expected output file by the test runner.

ninja
```sh

ctest --preset Sanitizer
```sh
results using the `println` function. `println` calls are accumulated into an output test file, which is then
# or, using ctest directly...

Layout tests compare the layout tree of a page with an expected one. They are best suited for testing layout code, but
tests, you can generate the reference screenshot itself by running Ladybird in headless mode:
For Text or Layout tests, you can "rebaseline" the tests to regenerate the expectation file:
# This will log something like: "Saved screenshot to: ~/Downloads/screenshot-2025-06-07-08-37-45.png"
> To reproduce a CI failure, see the section on [Running with Sanitizers](#running-with-sanitizers).
```sh
uses to locate the reference page. In this way, multiple tests can use the same reference.

./Meta/ladybird.py run test-web --rebaseline -f Text/input/your-new-test-name.html
```

with the expected results from the test.
Every feature or bug fix added to LibWeb should have a corresponding test in `Tests/LibWeb`.
The simplest way to enable sanitizers is to use the `Sanitizer` preset.


For Ref and Screenshot tests, you will need to supply the equivalently rendering HTML manually. Though for Screenshot

Screenshot tests can be thought of as a subtype of Ref tests, where the reference page is a single `<img>` tag linking
```sh
```
just the LibWeb tests with `Meta/ladybird.py test LibWeb`. The second way is to invoke the `test-web` test runner
ctest --output-on-failure
page to use.
./Meta/WPT.sh compare --log results.log expectations.log css

# Run the WPT tests then run them again, comparing the results from the two runs
### Importing Web Platform Tests
The Sanitizer test preset already sets these environment variables.

This will create a new test HTML file in `Tests/LibWeb/<test_type>/input` with along with a corresponding expectations
directory, run the test, and then in the `Tests/LibWeb/<test-type>/expected/wpt-import` directory, it will create a file
To see the stdout/stderr output of failing tests, the recommended way is to set the environment variable [`CTEST_OUTPUT_ON_FAILURE`](https://cmake.org/cmake/help/latest/manual/ctest.1.html#options) to 1.
# Testing Ladybird
It will then download both that test and any of its JavaScript scripts, copy those to the `Tests/LibWeb/<test-type>/input/wpt-import`
./Meta/WPT.sh update
```python
### Running the Web Platform Tests
Text tests can be either sync or async. Async tests should use the `done` callback to signal completion.

export ASAN_OPTIONS='strict_string_checks=1:check_initialization_order=1:strict_init_order=1:detect_stack_use_after_return=1:allocator_may_return_null=1'

```
```

To ensure that the test behaves the same way as CI, make sure to set the ASAN_OPTIONS and UBSAN_OPTIONS appropriately.
Note that some tests require the `LADYBIRD_SOURCE_DIR` environment variable to be set to the root of the ladybird source tree.
directly with `Meta/ladybird.py run test-web`.
### Text tests
test runs.


CI runs host tests with Address Sanitizer and Undefined Sanitizer instrumentation enabled. These tools catch many
A third way is to invoke `ctest` directly. The simplest method is to use the `Release` preset from `CMakePresets.json`:
The easiest way to run tests is to use the `ladybird.py` script. The LibWeb tests are registered with CMake as a test in
```
```sh
Or from a Lagom build:
./Meta/WPT.sh run --log results.log

```


difficult to recreate the effect in the reference page, (such as for SVG or canvas,) consider using a Screenshot test

to a screenshot of the expected output. In general, try to avoid using them if a regular Ref test would do, as they are
ctest --preset Release
file in the appropriate directory in `Tests/LibWeb/<test_type>/expected`.

## Writing tests
Text tests are intended to test Web APIs that don't have a visual representation. They are written in JavaScript and
```sh
run in a headless browser. Each test has a test function in a script tag that exercises the API and prints expected

when it is done. If an async context is needed to test the API, the lambda passed to `test` can be async.

```

# Run all of the Web Platform Tests, outputting the results to results.log
> [!NOTE]
CTEST_OUTPUT_ON_FAILURE=1 ninja test
are also used for testing some other features that have an observable effect on the layout. No JavaScript is needed -



```sh
./Meta/WPT.sh import html/dom/aria-attribute-reflection.html
cmake --build --preset Sanitizer
once the page loads, the layout tree will be dumped automatically.
After you update/replace the generated boilerplate in your `your-new-test-name.html` test file with your actual test,
```

### Ref

You can import certain Web Platform Tests (WPT) tests into your Ladybird clone (if they're tests of type that can be
Tests of internal C++ code go in their own `TestFoo.cpp` file in `Tests/LibWeb`.
Running the following python script to create new test files with correct boilerplate:
cd Build/release

or the Undefined Sanitizer [documentation](https://clang.llvm.org/docs/UndefinedBehaviorSanitizer.html) from clang.


```
ninja test

such as `ccache`. The sanitizers can be enabled with the `-DENABLE_FOO_SANITIZER` set of flags.

./Meta/ladybird.py run ladybird --headless --test-mode Tests/LibWeb/Screenshot/input/your-new-test-name.html


```sh

```
The tests can be run via ninja after doing a build.
Each Ref test includes a special `<link rel="match" href="../expected/my-test-ref.html" />` tag, which the test runner

```
mv ~/Downloads/screenshot-2025-06-07-08-37-45.png Tests/LibWeb/Screenshot/images/your-new-test-name.png
The Web Platform Tests can be run with the `WPT.sh` script. This script can also be used to compare the results of two
./Tests/LibWeb/add_libweb_test.py your-new-test-name test_type

# Pull the latest changes from the upstream WPT repository
are identical. These are ideal for testing visual effects such as background images or shadows. If you're finding it
# /path/to/ladybird repository
Like Ref tests, they require a `<link rel="match" href="../expected/my-test-ref.html" />` tag to indicate the reference

./Meta/WPT.sh run --log expectations.log css

Tests are located in `Tests/`, with a directory for each library.
classes of common C++ errors, including memory leaks, out of bounds access to stack and heap allocations, and
That is, you give `./Meta/WPT.sh import` the path part of any `http://wpt.live/` URL for a WPT test you want to import.
```bash


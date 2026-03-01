
    ```cpp

    ```

    explaining the reasoning

> **Note** Relevant ECMAScript documentation:


Use this error type for anything that needs to interact with the JS bindings, which will generally


variant of supported errors:

> **Note** Relevant WebIDL documentation: https://webidl.spec.whatwg.org/#idl-DOMException
extended attributes).
### IDL
### C++ Naming
If necessary, code can also be grouped into sub-subdirectories (for example `HTML/Scripting/`).
    ```


-   `URIError`

    {
virtual method that returns this type.

### `Web::WebIDL::SimpleException`
-   `TypeError`
    VERIFY(request.mode() == Infrastructure::Request::Mode::Navigate || !algorithms.process_early_hints_response().has_value());
This error type is generally only used to propagate OOM errors from AK and other general libraries.
propagation.
must have:
> https://tc39.es/ecma262/#sec-completion-record-specification-type
### `AK::ErrorOr<T>`
implements additions to `Window` from the HTML spec. Use best judgement in those cases.
# LibWeb Code Style & Patterns
`WebIDL::ExceptionOr<T>`.
-   `RangeError`

-   `ReferenceError`

## Error Handling

which of course contains features belonging in `LibWeb/CSS/` / `Web::CSS`, but at the same time
### `Web::WebIDL::ExceptionOr<T>`
    -   Add a blank line between code and the next comment
`Object` suffixes like in LibJS, for example). When there's a name clash, try to introduce a nested
namespace, e.g. `Fetch::Request` vs `Fetch::Infrastructure::Request`.


results. Don't use this in LibWeb unless absolutely necessary, e.g. when overriding a `JS::Object`


Sometimes a spec document affects several areas of the web platform. An example of this is CSSOM,
error types are sufficient. Like `SimpleException`, use when indicated by a web spec.
### File placement
-   A spec link, above the function definition:



-   `JS::Completion` (from `JS::ThrowCompletionOr<T>`, assumed to be of `Type::Throw`)
-   `EvalError`
-   Comments for each individual step of the operation:
    WebIDL::ExceptionOr<GC::Ref<Infrastructure::FetchController>> fetch(JS::Realm& realm, Infrastructure::Request& request, Infrastructure::FetchAlgorithms const& algorithms, UseParallelQueue use_parallel_queue)
This document aims to describe agreed upon code style and patterns used across LibWeb.
    // ...
## Directory Structure









(`xhr.spec.whatwg.org`):
At the call site, these should be wrapped in a `ExceptionOr<T>` as soon as possible for further
    -   If a step cannot be implemented at the time, prepend it with a `FIXME`
Instead of constructing one of these directly, create a `SimpleException` with the appropriate type
-   When adding non-standard code for a feature that is otherwise well-specified, it should be
The `.cpp`, `.h`, and `.idl` files for a given interface should all be in the same directory, unless
-   Optimizations (e.g. fast paths) should be marked as such with an `// OPTIMIZATION:` comment
This is a thin wrapper around various built-in errors from ECMAScript:
This is an error type from the WebIDL spec specifically for web AOs where none of the JS built-in
the implementation is hand-written when it cannot be generated from IDL. In those cases, no IDL file
    }
    // https://fetch.spec.whatwg.org/#concept-fetch
-   `SimpleException`
Generally we use a subdirectory, and thus C++ namespace, for each individual spec. For example XHR
This includes not reordering functions, changing parameter names, etc.
is present and code should be placed in `Bindings/`.
This should be propagated as far as possible before being turned into a JS error object (via the

know how to turn any of the internally supported errors into JS objects.

Try to stick with the interface's exact name as much as possible for the class and file names (no
    // 2. Let taskDestination be null.
This is an error type from LibJS, which uses "completions" to propagate errors and other types of AO

(not two).
and message instead whenever required by a web spec. These will be converted into actual JS objects

As in LibJS, **all** functions that represent an operation or JS function from a web specification
-   Uses the C++ namespace `Web::XHR`

in the bindings layer.
        // ...
### `JS::ThrowCompletionOr<T>`

This is the most common and at the same time most broad error type in LibWeb. Internally it stores a

in other parts of the system. For LibWeb, use any of the error types below.
## Comments


It should not be used to propagate any other kinds of errors, even though this is supported and used
> **Note** Relevant WebIDL documentation: https://webidl.spec.whatwg.org/#dfn-simple-exception

    copied into the code
## JS Interfaces


Try to copy IDL verbatim, only making changes where necessary (IDL parser shortcomings, non-standard

    ```cpp
    // 1. Assert: request’s mode is "navigate" or processEarlyHintsResponse is null.
### `Web::WebIDL::DOMException`

-   `GC::Ref<DOMException>`
The following error types are commonly used in LibWeb, each having a different purpose:

-   If the spec has additional prose before or after its algorithm steps, that doesn't need to be
    marked as such. This does not universally apply as certain areas (layout and painting, for
-   Code lives in `LibWeb/XHR/`
`TRY_OR_THROW_OOM` macro). This avoids a situation where almost everything returns a generic
    instance) are only broadly spec'd
The major difference to the spec is that we use four spaces for indentation, like for any other code
    GC::Ptr<JS::Object> task_destination;


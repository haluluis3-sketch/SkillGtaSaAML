# AML implementation playbook

Start from the upstream template at a pinned AML header commit. Use `arm64-v8a`, pinned NDK, C++17 where required, and `ndk-build`. Use a log-only lifecycle smoke test first. Inspect ELF headers, dependencies and lifecycle exports separately; only device logs prove AML loaded the mod.

Separate entry/lifecycle, compatibility, engine ABI/address resolution and feature code. Explicitly initialize handles and original pointers. A loaded library does not imply gameplay or render readiness. Document pointer ownership and avoid uncontracted cross-library STL objects or allocation ownership.

Prefer a documented SDK event or AML interface. A PLT slot covers only callers using that slot. Compiler-inlined paths do not pass through the function entry. Before instrumentation, check build, signature, expected mapping/bytes, original behavior, lifecycle, thread and conflicts. Disable on unknown or mismatch; never call a null original. Test a baseline and the actual FLA configuration separately. Compile, load and observed behavior are separate gates.

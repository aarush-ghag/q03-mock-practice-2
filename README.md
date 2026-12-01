# Q03 Mock Practice 2 — TokenMeter

## Goal
Write thorough GoogleTest unit tests for the provided `TokenMeter` class. Treat the comments in `TokenMeter.h` as the specification. The provided implementation may contain defects.

**Your job is testing only.** Do not edit `TokenMeter.h` or `TokenMeter.cpp`. Only edit and commit `TokenMeterTest.cpp` during the exercise.

## Run tests and coverage
From the repository directory in a GitHub Codespace with Docker available:

```bash
docker run -v "$(pwd)":/usr/src -t kbuffardi/cpp-container:latest
```

This builds, runs GoogleTest, and generates a gcov report. To inspect detailed coverage again:

```bash
docker run -v "$(pwd)":/usr/src -t kbuffardi/cpp-container:latest gcov -rbc TokenMeter.cpp
cat TokenMeter.cpp.gcov
```

Use the report to find untested branches. Test expectations must come from the specification, not from current implementation output. A test that fails due to a genuine specification violation is useful.

## Submission practice
Commit only `TokenMeterTest.cpp`, push your `main` branch, and verify the commit is visible in GitHub. In the real quiz, follow Kevin's posted submission instructions.

## Evaluation goals
- 50%: thorough statement/branch coverage; target 98–100% branches taken at least once.
- 40%: tests pass correct implementations and fail incorrect implementations.
- 10%: clear, focused tests and correct source control.

This is an independent practice repo, not an official ChicoState quiz.

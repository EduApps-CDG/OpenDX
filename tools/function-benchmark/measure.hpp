#pragma once

#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <functional>
#include <string_view>
#include <type_traits>

/** Times only the selected public API call in a fixture. */
class Timer final {
    public:std::string_view target;
    public:double nanoseconds = 0;
    public:unsigned samples = 0;

    /** Runs one call and preserves its return value and ownership. */
    public:template<class Callable>
    decltype(auto) call(std::string_view name, Callable invoke) {
        // Other calls in the fixture are setup or completion work.
        if (name != target) return invoke();
        const auto start = Clock::now();
        // Void APIs are validated by their fixture after the call.
        if constexpr (std::is_void_v<std::invoke_result_t<Callable>>) {
            invoke();
            record(start, 1);
        } else {
            auto value = invoke();
            record(start, 1);
            return value;
        }
    }

    /** Amortizes timer overhead for a repeatable query and checks every result. */
    public:template<class Callable>
    bool batch(std::string_view name, Callable invoke) {
        constexpr unsigned count = 128;
        // An unselected query only needs to validate once.
        if (name != target) return invoke();
        const auto start = Clock::now();
        bool valid = true;
        // Evaluate all calls, even if one returns an invalid value.
        for (unsigned index = 0; index < count; ++index) valid &= invoke();
        record(start, count);
        return valid;
    }

    /** Estimates the clock overhead using the same elapsed-time calculation. */
    public:static double clockCost() {
        const auto start = Clock::now();
        return std::chrono::duration<double, std::nano>(Clock::now() - start).count();
    }

    private:using Clock = std::chrono::steady_clock;

    /** Stores the elapsed time per invocation in nanoseconds. */
    private:void record(Clock::time_point start, unsigned count) {
        nanoseconds += std::chrono::duration<double, std::nano>(Clock::now() - start).count() / count;
        ++samples;
    }
};

/** Owns a single DirectX reference, releasing it outside any timed call. */
template<class Interface>
class Com final {
    public:Com() = default;
    public:Com(const Com&) = delete;
    public:Com& operator=(const Com&) = delete;

    /** Drops an owned reference when setup or measurement is finished. */
    public:~Com() {
        // The API may intentionally leave its output empty.
        if (pointer) pointer->Release();
    }

    /** Returns storage for a new reference in an empty owner. */
    public:Interface** put() { return &pointer; }

    /** Borrows the held object. */
    public:Interface* get() const { return pointer; }

    /** Borrows the held object for a call. */
    public:Interface* operator->() const { return pointer; }

    private:Interface* pointer = nullptr;
};

/** Runs five warm-up invocations and reports 30 validated measurements. */
template<class Fixture>
int measure(std::string_view target, Fixture run) {
    // Measure clock cost separately, keeping it out of the API samples.
    for (unsigned index = 0; index < 101; ++index) std::printf("ODX_CLOCK %.3f\n", Timer::clockCost());
    for (unsigned index = 0; index < 35; ++index) {
        Timer timer{target};
        // Setup failures, bad results and missing measurements invalidate the entire round.
        if (!run(timer) || timer.samples != 1) {
            std::fprintf(stderr, "Invalid fixture or result at iteration %u for %.*s\n",
                         index, static_cast<int>(target.size()), target.data());
            return 1;
        }
        // Skip the warm-up samples.
        if (index >= 5) std::printf("ODX_SAMPLE %.3f\n", timer.nanoseconds);
    }
    return 0;
}

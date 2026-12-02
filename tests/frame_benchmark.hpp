#pragma once

#include <windows.h>
#include <winuser.h>

#include <chrono>
#include <cstdio>
#include <charconv>
#include <string>
#include <thread>

class FrameRateCounter {
    /** Enables two warm-up samples followed by ten measured one-second intervals. */
    public:FrameRateCounter(bool benchmark, const std::string& caption)
        : benchmark(benchmark), caption(caption) {
    }

    /** Updates the title and reports when all benchmark intervals have been collected. */
    public:bool record(HWND window, UINT width, UINT height) {
        const auto now = Clock::now();
        if (started == Clock::time_point{}) {
            started = now;
            return false;
        }

        ++frames;
        const auto elapsed = std::chrono::duration<double>(now - started);
        if (elapsed < std::chrono::seconds(1)) {
            return false;
        }

        char title[256];
        std::snprintf(title, sizeof(title), "%s | %.1f FPS", caption.c_str(), frames / elapsed.count());
        SetWindowTextA(window, title);
        started = now;
        // Machine-readable reports use decimal points even on localized GTK desktops.
        if (benchmark && ++intervals > 2) {
            char seconds[32], fps[32];
            const auto secondsEnd = std::to_chars(seconds, seconds + sizeof(seconds), elapsed.count(),
                                                 std::chars_format::fixed, 6);
            const auto fpsEnd = std::to_chars(fps, fps + sizeof(fps), frames / elapsed.count(),
                                             std::chars_format::fixed, 3);
            std::printf("%ux%u interval=%u frames=%u seconds=%.*s fps=%.*s\n",
                        width, height, intervals - 2, frames, int(secondsEnd.ptr - seconds), seconds,
                        int(fpsEnd.ptr - fps), fps);
            std::fflush(stdout);
        }
        frames = 0;
        return benchmark && intervals == 12;
    }

    /** Discards the current measurement when the sample stops presenting. */
    public:void pause(HWND window) {
        if (started != Clock::time_point{}) {
            started = {};
            frames = 0;
            intervals = 0;
            SetWindowTextA(window, caption.c_str());
        }
    }

    private:using Clock = std::chrono::steady_clock;
    private:Clock::time_point started{};
    private:unsigned frames = 0;
    private:unsigned intervals = 0;
    private:const bool benchmark;
    private:const std::string& caption;
};

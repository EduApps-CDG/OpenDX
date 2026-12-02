#pragma once

#include <windows.h>
#include <d3d9.h>

#include <chrono>
#include <cstdio>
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

        char rate[32];
        std::snprintf(rate, sizeof(rate), " | %.1f FPS", frames / elapsed.count());
        SetWindowTextA(window, (caption + rate).c_str());
        started = now;
        if (benchmark && ++intervals > 2) {
            std::printf("%ux%u interval=%u frames=%u seconds=%.6f fps=%.3f\n",
                        width, height, intervals - 2, frames, elapsed.count(), frames / elapsed.count());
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

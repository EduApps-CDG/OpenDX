#include "queue_probe.hpp"

#include <cerrno>
#include <chrono>
#include <cstdio>
#include <cstring>
#include <linux/sync_file.h>
#include <poll.h>
#include <sys/ioctl.h>
#include <unistd.h>

D3D9ProbeFile::D3D9ProbeFile(int descriptor) : descriptor(descriptor) {
}

D3D9ProbeFile::~D3D9ProbeFile() {
    // A failed open does not own a file.
    if (descriptor >= 0) close(descriptor);
}

int D3D9ProbeFile::get() const {
    return descriptor;
}

bool waitD3D9ProbeFence(int descriptor) {
    using namespace std::chrono;
    const auto deadline = steady_clock::now() + seconds(5);
    pollfd event{descriptor, POLLIN, 0};
    // Preserve the absolute deadline across interrupted waits.
    for (;;) {
        const auto remaining = ceil<milliseconds>(deadline - steady_clock::now()).count();
        // Report timeout uniformly to both hardware probes.
        if (remaining <= 0) {
            errno = ETIMEDOUT;
            return false;
        }
        const int ready = poll(&event, 1, static_cast<int>(remaining));
        // Retry only a signal interruption.
        if (ready < 0 && errno == EINTR) continue;
        // A readable fence can also contain a GPU execution error.
        if (ready > 0 && (event.revents & (POLLIN | POLLERR))) {
            sync_file_info info{};
            // Inspect the sync-file status instead of treating poll as proof of success.
            if (ioctl(descriptor, SYNC_IOC_FILE_INFO, &info) < 0) return false;
            // The kernel reports positive status for successful completion.
            if (info.status > 0) return true;
            errno = info.status < 0 ? -info.status : EIO;
            return false;
        }
        // Preserve a syscall error or supply a meaningful error for poll events.
        if (ready >= 0) errno = ready ? EIO : ETIMEDOUT;
        return false;
    }
}

D3D9QueueProbeResult d3d9ProbeFailure(const char* driver, const char* operation, int error) {
    std::fprintf(stderr, "%s: %s failed (%s)\n", driver, operation, std::strerror(error));
    return D3D9QueueProbeResult::failed;
}

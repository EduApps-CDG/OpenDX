#include "fence.hpp"

#include <cerrno>
#include <chrono>
#include <cstdio>
#include <cstring>
#include <linux/sync_file.h>
#include <poll.h>
#include <sys/ioctl.h>
#include <unistd.h>

namespace odx::gpu {

NativeFile::NativeFile(int descriptor) : descriptor(descriptor) {
}

NativeFile::~NativeFile() {
    // A failed open does not own a file.
    if (descriptor >= 0) close(descriptor);
}

int NativeFile::get() const {
    return descriptor;
}

bool waitNativeFence(int descriptor) {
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

void reportQueueFailure(const char* driver, const char* operation, int error) {
    std::fprintf(stderr, "%s: %s failed (%s)\n", driver, operation, std::strerror(error));
}

} // namespace odx::gpu

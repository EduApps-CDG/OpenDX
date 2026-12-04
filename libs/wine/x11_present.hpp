#pragma once

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_X11)
#include "frame.hpp"

#include <atomic>
#include <condition_variable>
#include <mutex>
#include <thread>
#include <memory>
#include <vector>
#include <xcb/present.h>

namespace odx::wine {

/** Imports Intel frame buffers into an input-transparent child of a Wine X11 window. */
class X11Present {
    public:static std::unique_ptr<X11Present> open(const X11Window&, unsigned width, unsigned height);
    public:~X11Present();
    public:bool supports(uint64_t modifier) const;
    public:bool import(int fd, unsigned pitch, uint64_t modifier);
    public:bool start();
    /** Copies the single imported pixmap and waits until the server releases it. */
    public:bool copyAndWait(const std::shared_ptr<void>& image);
    public:void offer(uint64_t sequence, unsigned slot, const std::shared_ptr<void>& image, int fence);
    public:void completed(uint64_t sequence, unsigned slot, const std::shared_ptr<void>& image, int fence);
    public:void discardWaitingImage();
    public:uint64_t stop();
    public:bool healthy() const;

    private:struct Pixmap {
        xcb_pixmap_t id;
        std::shared_ptr<void> busy;
    };

    private:struct PendingFrame {
        uint64_t sequence = 0;
        unsigned slot = 0;
        int fence = -1;
        std::shared_ptr<void> image;
    };

    /** Takes ownership of a connection and its XIDs. */
    private:explicit X11Present(xcb_connection_t* connection) : connection(connection) {}
    private:void processEvents();
    private:void run();
    private:bool present(PendingFrame, uint32_t options);
    private:bool ready(const PendingFrame&);

    private:xcb_connection_t* connection;
    private:xcb_special_event_t* events = nullptr;
    private:xcb_window_t window = XCB_NONE;
    private:xcb_present_event_t eventId = XCB_NONE;
    private:uint8_t depth = 0;
    private:uint16_t width = 0;
    private:uint16_t height = 0;
    private:std::vector<uint64_t> modifiers;
    private:std::vector<Pixmap> pixmaps;
    private:std::mutex mutex;
    private:std::condition_variable wake;
    private:std::thread worker;
    private:PendingFrame latest;
    private:PendingFrame newestComplete;
    private:uint64_t authorized = 0;
    private:uint64_t selected = 0;
    private:bool stopping = false;
    private:uint32_t serial = 0;
    private:uint64_t queued = 0;
    private:uint32_t pending = 0;
    private:uint64_t confirmed = 0;
    private:uint64_t flips = 0;
    private:uint64_t skipped = 0;
    private:std::atomic<bool> valid{true};
};

}
#endif

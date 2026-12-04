#include "x11_present.hpp"

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_X11)

#include <algorithm>
#include <chrono>
#include <climits>
#include <cstdio>
#include <cstdlib>
#include <fcntl.h>
#include <linux/sync_file.h>
#include <poll.h>
#include <sys/ioctl.h>
#include <system_error>
#include <xcb/dri3.h>
#include <xcb/shape.h>

namespace odx::wine {
namespace {

template<typename T>
using Reply = std::unique_ptr<T, decltype(&std::free)>;

/** Checks errors only on infrequent operations such as setup and buffer import. */
bool checked(xcb_connection_t* connection, xcb_void_cookie_t cookie) {
    const Reply<xcb_generic_error_t> error(xcb_request_check(connection, cookie), std::free);
    return !error && !xcb_connection_has_error(connection);
}

}

/** Opens a dedicated X11 connection and positions a child inside Wine's actual client area. */
std::unique_ptr<X11Present> X11Present::open(const X11Window& target, unsigned width, unsigned height) {
    const auto connection = xcb_connect(nullptr, nullptr);
    auto output = std::unique_ptr<X11Present>(new X11Present(connection));
    // The Wine display can lack DRI3, Present, or input-region support.
    if (xcb_connection_has_error(connection) || !xcb_get_extension_data(connection, &xcb_present_id)->present ||
        !xcb_get_extension_data(connection, &xcb_dri3_id)->present ||
        !xcb_get_extension_data(connection, &xcb_shape_id)->present) return {};
    const auto versionCookie = xcb_dri3_query_version(connection, 1, 2);
    const auto geometryCookie = xcb_get_geometry(connection, target.xid);
    const Reply<xcb_dri3_query_version_reply_t> version(
        xcb_dri3_query_version_reply(connection, versionCookie, nullptr), std::free);
    const Reply<xcb_get_geometry_reply_t> geometry(
        xcb_get_geometry_reply(connection, geometryCookie, nullptr), std::free);
    // Explicit DRM modifiers require DRI3 1.2 and an XRGB8888-compatible parent.
    if (!version || version->major_version != 1 || version->minor_version < 2 || !geometry ||
        geometry->depth != 24 || !width || !height || width > UINT16_MAX || height > UINT16_MAX) return {};
    // Wine can leave decorations to the X window manager. Clip the Win32 inset to
    // the X parent's available border, without mixing their asynchronous positions.
    const int x = std::clamp(target.offsetX, 0, std::max(0, int(geometry->width) - int(width)));
    const int y = std::clamp(target.offsetY, 0, std::max(0, int(geometry->height) - int(height)));
    // X11 encodes signed 16-bit child coordinates.
    if (x > INT16_MAX || y > INT16_MAX) return {};

    output->window = xcb_generate_id(connection);
    output->width = width;
    output->height = height;
    output->depth = geometry->depth;
    const uint32_t values[]{0, XCB_EVENT_MASK_STRUCTURE_NOTIFY};
    // An empty input shape lets Wine continue receiving pointer events on its own window.
    if (!checked(connection, xcb_create_window_checked(connection, XCB_COPY_FROM_PARENT, output->window,
            target.xid, x, y, width, height, 0, XCB_WINDOW_CLASS_INPUT_OUTPUT, XCB_COPY_FROM_PARENT,
            XCB_CW_BACK_PIXEL | XCB_CW_EVENT_MASK, values)) ||
        !checked(connection, xcb_shape_rectangles_checked(connection, XCB_SHAPE_SO_SET, XCB_SHAPE_SK_INPUT,
            XCB_CLIP_ORDERING_UNSORTED, output->window, 0, 0, 0, nullptr))) return {};

    const auto modifierCookie = xcb_dri3_get_supported_modifiers(connection, output->window, output->depth, 32);
    const Reply<xcb_dri3_get_supported_modifiers_reply_t> supported(
        xcb_dri3_get_supported_modifiers_reply(connection, modifierCookie, nullptr), std::free);
    // Server-provided modifiers constrain how buffers can be imported.
    if (!supported) return {};
    const auto* available = xcb_dri3_get_supported_modifiers_screen_modifiers(supported.get());
    output->modifiers.assign(available, available +
        xcb_dri3_get_supported_modifiers_screen_modifiers_length(supported.get()));
    const auto* preferred = xcb_dri3_get_supported_modifiers_window_modifiers(supported.get());
    output->modifiers.insert(output->modifiers.end(), preferred, preferred +
        xcb_dri3_get_supported_modifiers_window_modifiers_length(supported.get()));

    output->eventId = xcb_generate_id(connection);
    const auto cookie = xcb_present_select_input_checked(connection, output->eventId, output->window,
        XCB_PRESENT_EVENT_MASK_IDLE_NOTIFY | XCB_PRESENT_EVENT_MASK_COMPLETE_NOTIFY);
    output->events = xcb_register_for_special_xge(connection, &xcb_present_id, output->eventId, nullptr);
    // Presentation is safe only if IdleNotify can release each imported image.
    if (!output->events || !checked(connection, cookie)) return {};
    return output;
}

/** Releases imports and prints X Present feedback independently from GPU submission counts. */
X11Present::~X11Present() {
    stop();
    processEvents();
    // The server owns its remaining DMA-BUF references until the X resources disappear.
    if (events) xcb_unregister_for_special_event(connection, events);
    xcb_disconnect(connection);
    // A zero serial means setup stopped before any successful X Present request.
    if (queued && std::getenv("OPENDX_DRM_STATS")) {
        std::fprintf(stderr, "OpenDX Wine X11: queued=%llu presented=%llu flips=%llu skipped=%llu\n",
            static_cast<unsigned long long>(queued),
            static_cast<unsigned long long>(confirmed), static_cast<unsigned long long>(flips),
            static_cast<unsigned long long>(skipped));
    }
}

/** Tests whether the server advertises a specific buffer layout. */
bool X11Present::supports(uint64_t modifier) const {
    return std::ranges::find(modifiers, modifier) != modifiers.end();
}

/** Imports one allocation with its real row pitch and modifier. */
bool X11Present::import(int fd, unsigned pitch, uint64_t modifier) {
    // XCB owns the duplicated descriptor as soon as the request is sent.
    const int copy = fd >= 0 ? fcntl(fd, F_DUPFD_CLOEXEC, 0) : -1;
    if (copy < 0) return false;
    const auto pixmap = xcb_generate_id(connection);
    if (!checked(connection, xcb_dri3_pixmap_from_buffers_checked(connection, pixmap, window, 1,
            width, height, pitch, 0, 0, 0, 0, 0, 0, 0, depth, 32, modifier, &copy))) return false;
    pixmaps.push_back({pixmap, {}});
    return true;
}

/** Releases pixmaps after IdleNotify and counts completion reports from the server. */
void X11Present::processEvents() {
    // An early setup failure has no registered Present event queue.
    if (!events) return;
    while (auto* event = xcb_poll_for_special_event(connection, events)) {
        const auto type = reinterpret_cast<const xcb_ge_generic_event_t*>(event)->event_type;
        if (type == XCB_PRESENT_IDLE_NOTIFY) {
            const auto pixmap = reinterpret_cast<const xcb_present_idle_notify_event_t*>(event)->pixmap;
            for (auto& value : pixmaps) {
                // The lease prevents the renderer from overwriting an image still owned by X.
                if (value.id == pixmap) value.busy.reset();
            }
        } else if (type == XCB_PRESENT_COMPLETE_NOTIFY) {
            const auto& complete = *reinterpret_cast<const xcb_present_complete_notify_event_t*>(event);
            if (complete.kind == XCB_PRESENT_COMPLETE_KIND_PIXMAP && pending) {
                --pending;
                skipped += complete.mode == XCB_PRESENT_COMPLETE_MODE_SKIP;
                confirmed += complete.mode != XCB_PRESENT_COMPLETE_MODE_SKIP;
                flips += complete.mode == XCB_PRESENT_COMPLETE_MODE_FLIP;
            }
        }
        std::free(event);
    }
    if (xcb_connection_has_error(connection)) valid = false;
    // Unchecked Present errors go to the regular event queue.
    while (auto* event = xcb_poll_for_queued_event(connection)) {
        if (!event->response_type || event->response_type == XCB_DESTROY_NOTIFY) valid = false;
        std::free(event);
    }
}

/** Starts presentation only after the X resources and every pixmap are valid. */
bool X11Present::start() {
    try {
        worker = std::thread([this] { run(); });
        return true;
    } catch (const std::system_error&) {
        return false;
    }
}

/** Borrows the latest submitted image without waiting for its GPU fence. */
void X11Present::offer(uint64_t sequence, unsigned slot, const std::shared_ptr<void>& image, int fence) {
    std::lock_guard lock(mutex);
    const bool idle = !latest.image && !newestComplete.image;
    authorized = sequence;
    latest = {sequence, slot, fence, image};
    // Rendering faster than the compositor replaces older unpublished frames.
    if (idle) wake.notify_one();
}

/** Copies the backbuffer without flipping it into the server's front buffer. */
bool X11Present::copyAndWait(const std::shared_ptr<void>& image) {
    const uint32_t options = XCB_PRESENT_OPTION_COPY | XCB_PRESENT_OPTION_ASYNC;
    // A synchronous COPY presenter owns one import and has no worker thread.
    if (worker.joinable() || pixmaps.size() != 1 || !present({0, 0, -1, image}, options)) return false;
    const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(5);
    // IdleNotify proves the server has finished reading the backbuffer.
    for (;;) {
        processEvents();
        if (!healthy()) return false;
        if (!pixmaps.front().busy) return true;
        const auto remaining = deadline - std::chrono::steady_clock::now();
        if (remaining <= std::chrono::steady_clock::duration::zero()) return false;
        pollfd descriptor{xcb_get_file_descriptor(connection), POLLIN, 0};
        const int result = poll(&descriptor, 1, std::chrono::ceil<std::chrono::milliseconds>(remaining).count());
        // An interrupted poll keeps the same deadline.
        if (result <= 0 && (result == 0 || errno != EINTR)) return false;
    }
}

/** Preserves the newest completed frame without retaining every queued render slot. */
void X11Present::completed(uint64_t sequence, unsigned slot, const std::shared_ptr<void>& image, int fence) {
    std::lock_guard lock(mutex);
    // The renderer holds its own GPU fence reference until this callback returns.
    if (latest.image && latest.sequence == sequence && latest.fence == fence) latest.fence = -1;
    // DXGI can submit from ExecuteCommandLists before it authorizes presentation.
    if (sequence <= authorized && sequence > selected && sequence > newestComplete.sequence) {
        newestComplete = {sequence, slot, -1, image};
    }
}

/** Gives back a completed image if all render slots would otherwise be leased. */
void X11Present::discardWaitingImage() {
    std::lock_guard lock(mutex);
    newestComplete = {};
}

/** Waits for the presenter thread before the swap chain destroys any frame storage. */
uint64_t X11Present::stop() {
    if (worker.joinable()) {
        {
            std::lock_guard lock(mutex);
            stopping = true;
        }
        wake.notify_one();
        worker.join();
        latest = {};
        newestComplete = {};
    }
    return queued;
}

/** Checks the newest fence under the lock that protects the borrowed descriptor. */
bool X11Present::ready(const PendingFrame& frame) {
    // A negative fd means the render thread already confirmed the fence.
    if (frame.fence < 0) return true;
    pollfd descriptor{frame.fence, POLLIN, 0};
    // Polling here leaves application submission independent of GPU completion.
    if (poll(&descriptor, 1, 0) <= 0) return false;
    sync_file_info info{};
    // A failed fence must never be published as a rendered image.
    if (ioctl(frame.fence, SYNC_IOC_FILE_INFO, &info) || info.status < 0) {
        valid = false;
        return false;
    }
    return info.status > 0;
}

/** Presents even after the game stops submitting and bounds delayed or occluded queues. */
void X11Present::run() {
    std::unique_lock lock(mutex);
    for (;;) {
        wake.wait(lock, [this] { return stopping || latest.image || newestComplete.image || pending; });
        if (stopping) break;
        lock.unlock();
        processEvents();
        // Keep at most three server leases, one pending frame, and a writable render slot.
        const auto limit = std::min<size_t>(3, pixmaps.size() - 2);
        const auto busy = std::ranges::count_if(pixmaps, [](const Pixmap& entry) { return bool(entry.busy); });
        lock.lock();
        if (healthy() && pending < 2 && busy < static_cast<ptrdiff_t>(limit)) {
            PendingFrame frame;
            // A busy GPU usually has an older image ready while the newest fence is pending.
            if (latest.image && ready(latest)) {
                frame = std::move(latest);
                newestComplete = {};
            } else if (newestComplete.image) {
                frame = std::move(newestComplete);
                newestComplete = {};
            }
            if (frame.image) {
                selected = frame.sequence;
                lock.unlock();
                const uint32_t options = XCB_PRESENT_OPTION_ASYNC | XCB_PRESENT_OPTION_ASYNC_MAY_TEAR;
                if (!present(std::move(frame), options)) valid = false;
                lock.lock();
            }
        }
        // Pace X requests independently of the application's submission rate.
        if (!healthy()) break;
        wake.wait_for(lock, std::chrono::milliseconds(1), [this] { return stopping; });
    }
}

/** Publishes only completed GPU work and holds the allocation until X is done. */
bool X11Present::present(PendingFrame frame, uint32_t options) {
    auto& entry = pixmaps[frame.slot];
    // The first frame maps the child without exposing a blank placeholder.
    if (!queued) xcb_map_window(connection, window);
    // The renderer cannot select a pixmap already leased to the X server.
    if (entry.busy) return false;
    ++pending;
    ++queued;
    entry.busy = std::move(frame.image);
    xcb_present_pixmap(connection, window, entry.id, ++serial, XCB_NONE, XCB_NONE, 0, 0, XCB_NONE,
        XCB_NONE, XCB_NONE, options, 0, 0, 0, 0, nullptr);
    return xcb_flush(connection) > 0;
}

/** Distinguishes a busy presentation queue from a broken X connection. */
bool X11Present::healthy() const {
    return valid.load(std::memory_order_relaxed);
}

}
#endif

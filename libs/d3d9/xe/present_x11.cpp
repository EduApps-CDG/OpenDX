#include "present_x11.hpp"

#include <gtk/gtk.h>
#include <gdk/x11/gdkx.h>

#include <drm_fourcc.h>
#include <xcb/dri3.h>
#include <xcb/present.h>

#include <array>
#include <cstdlib>
#include <fcntl.h>
#include <new>

namespace xe {
namespace {

/** Owns a reply or event allocated by XCB. */
template <typename T>
auto ownReply(T* reply) {
    return std::unique_ptr<T, decltype(&std::free)>(reply, std::free);
}

} // namespace

struct X11Presenter::State {
    struct Pixmap {
        xcb_pixmap_t id = XCB_PIXMAP_NONE;
        std::weak_ptr<void> image;
        std::shared_ptr<void> lease;
        uint32_t serial = 0;
    };

    xcb_connection_t* connection = nullptr;
    xcb_window_t child = XCB_WINDOW_NONE;
    xcb_special_event_t* idleEvents = nullptr;
    std::array<Pixmap, 3> pixmaps{};
    uint32_t serial = 0;
    uint32_t options = 0;
    bool mapped = false;
    uint8_t depth = 0;
    int16_t x = 0;
    int16_t y = 0;

    /** Frees the resources after their client-side references are no longer needed. */
    ~State() {
        if (connection) {
            if (idleEvents) {
                xcb_unregister_for_special_event(connection, idleEvents);
            }
            xcb_disconnect(connection);
        }
    }

    /** Consumes the error from a checked XCB request, if any. */
    bool checked(xcb_void_cookie_t cookie) const {
        return !ownReply(xcb_request_check(connection, cookie));
    }

    /** Probes the extensions and creates a child drawable of the GDK surface. */
    bool initialize(GdkSurface* surface, uint16_t width, uint16_t height) {
        connection = xcb_connect(gdk_display_get_name(gdk_surface_get_display(surface)), nullptr);
        if (!connection || xcb_connection_has_error(connection) ||
            !xcb_get_extension_data(connection, &xcb_present_id)->present ||
            !xcb_get_extension_data(connection, &xcb_dri3_id)->present) {
            return false;
        }
        auto presentVersion = ownReply(xcb_present_query_version_reply(connection,
            xcb_present_query_version(connection, 1, 2), nullptr));
        auto dri3Version = ownReply(xcb_dri3_query_version_reply(connection,
            xcb_dri3_query_version(connection, 1, 2), nullptr));
        if (!presentVersion || presentVersion->major_version < 1 ||
            !dri3Version || dri3Version->major_version < 1 ||
            (dri3Version->major_version == 1 && dri3Version->minor_version < 2)) {
            return false;
        }

        const auto parent = static_cast<xcb_window_t>(gdk_x11_surface_get_xid(surface));
        auto geometry = ownReply(xcb_get_geometry_reply(connection,
            xcb_get_geometry(connection, parent), nullptr));
        if (!geometry || (geometry->depth != 24 && geometry->depth != 32)) {
            return false;
        }
        depth = geometry->depth;
        const auto window = xcb_generate_id(connection);
        if (!checked(xcb_create_window_checked(connection, XCB_COPY_FROM_PARENT, window,
                                              parent, x, y, width, height, 0,
                                              XCB_WINDOW_CLASS_INPUT_OUTPUT, XCB_COPY_FROM_PARENT,
                                              0, nullptr))) {
            return false;
        }
        child = window;

        const auto eventId = xcb_generate_id(connection);
        idleEvents = xcb_register_for_special_xge(connection, &xcb_present_id, eventId, nullptr);
        if (!idleEvents || !checked(xcb_present_select_input_checked(connection, eventId, child,
                                                   XCB_PRESENT_EVENT_MASK_IDLE_NOTIFY))) {
            return false;
        }
        auto caps = ownReply(xcb_present_query_capabilities_reply(connection,
            xcb_present_query_capabilities(connection, child), nullptr));
        if (caps && (caps->capabilities & XCB_PRESENT_CAPABILITY_ASYNC)) {
            options = XCB_PRESENT_OPTION_ASYNC;
        }
        // Map the child only after the first pixmap import succeeds.
        return true;
    }
};

/** Starts with no X11 connection until a suitable GDK surface is mapped. */
X11Presenter::X11Presenter() = default;

/** Lets the server tear down its drawable and pixmaps when the connection closes. */
X11Presenter::~X11Presenter() = default;

/** Finds the client bounds, retrying if GTK has not yet allocated the drawing widget. */
X11Presenter::Preparation X11Presenter::prepare(GtkWidget* widget, unsigned width, unsigned height) {
    auto* native = gtk_widget_get_native(widget);
    auto* surface = native ? gtk_native_get_surface(native) : nullptr;
    if (!surface) {
        return Preparation::pending;
    }
    if (!GDK_IS_X11_SURFACE(surface) || gdk_surface_get_scale_factor(surface) != 1) {
        return Preparation::unsupported;
    }

    graphene_rect_t bounds{};
    if (!gtk_widget_compute_bounds(widget, GTK_WIDGET(native), &bounds) ||
        bounds.size.width <= 0 || bounds.size.height <= 0) {
        // A bare XWayland toplevel can have its full client size before the
        // overlay receives an allocation. It needs no client-area offset.
        if (gdk_surface_get_width(surface) != static_cast<int>(width) ||
            gdk_surface_get_height(surface) != static_cast<int>(height)) {
            return Preparation::pending;
        }
    } else if (bounds.size.width != width || bounds.size.height != height) {
        return Preparation::unsupported;
    }
    if (!state) {
        std::unique_ptr<State> candidate(new (std::nothrow) State());
        if (!candidate) {
            return Preparation::unsupported;
        }
        candidate->x = static_cast<int16_t>(bounds.origin.x);
        candidate->y = static_cast<int16_t>(bounds.origin.y);
        if (!candidate->initialize(surface, width, height)) {
            return Preparation::unsupported;
        }
        state = std::move(candidate);
    }
    const auto x = static_cast<int16_t>(bounds.origin.x);
    const auto y = static_cast<int16_t>(bounds.origin.y);
    if (state->x != x || state->y != y) {
        const uint32_t position[]{static_cast<uint32_t>(x), static_cast<uint32_t>(y)};
        xcb_configure_window(state->connection, state->child, XCB_CONFIG_WINDOW_X | XCB_CONFIG_WINDOW_Y,
                             position);
        state->x = x;
        state->y = y;
    }
    return Preparation::ready;
}

/** Caches the pixmap and sends Present only after Xe has signalled GPU completion. */
bool X11Presenter::present(int dmaBuf, unsigned width, unsigned height, unsigned pitch,
                           const std::shared_ptr<void>& image) {
    if (dmaBuf < 0) {
        return false;
    }
    auto& x11 = *state;
    State::Pixmap* available = nullptr;
    for (auto& pixmap : x11.pixmaps) {
        if (pixmap.image.lock() == image) {
            available = &pixmap;
            break;
        }
        if (pixmap.id == XCB_PIXMAP_NONE) {
            available = &pixmap;
        }
    }
    if (!available || available->lease) {
        return false;
    }
    if (available->id == XCB_PIXMAP_NONE) {
        const int descriptor = fcntl(dmaBuf, F_DUPFD_CLOEXEC, 0);
        if (descriptor < 0) {
            return false;
        }
        const auto pixmap = xcb_generate_id(x11.connection);
        // XCB takes ownership of the duplicate descriptor.
        if (!x11.checked(xcb_dri3_pixmap_from_buffers_checked(x11.connection, pixmap, x11.child, 1,
                width, height, pitch, 0, 0, 0, 0, 0, 0, 0, x11.depth, 32,
                DRM_FORMAT_MOD_LINEAR, &descriptor))) {
            return false;
        }
        available->id = pixmap;
        available->image = image;
    }
    if (!x11.mapped) {
        xcb_map_window(x11.connection, x11.child);
        x11.mapped = true;
    }
    available->lease = image;
    available->serial = ++x11.serial;
    xcb_present_pixmap(x11.connection, x11.child, available->id, available->serial,
                       XCB_NONE, XCB_NONE, 0, 0, XCB_NONE, XCB_NONE, XCB_NONE,
                       x11.options, 0, 0, 0, 0, nullptr);
    return xcb_flush(x11.connection) > 0;
}

/** Unmaps the child without releasing images before their idle events. */
void X11Presenter::hide() {
    if (state && state->mapped) {
        xcb_unmap_window(state->connection, state->child);
        xcb_flush(state->connection);
        state->mapped = false;
    }
}

/** Retires precisely the pixmap submission identified by the server's idle event. */
bool X11Presenter::collect() {
    if (!state) {
        return true;
    }
    auto& x11 = *state;
    if (xcb_connection_has_error(x11.connection)) {
        return false;
    }
    // Read socket events before checking the special XGE queue.
    while (auto event = ownReply(xcb_poll_for_event(x11.connection))) {
        if (event->response_type == 0) {
            const auto* error = reinterpret_cast<const xcb_generic_error_t*>(event.get());
            g_warning("OpenDX xe: X11 Present request failed (X11 error %u)", error->error_code);
            return false;
        }
    }
    while (auto event = ownReply(xcb_poll_for_special_event(x11.connection, x11.idleEvents))) {
        const auto* idle = reinterpret_cast<const xcb_present_idle_notify_event_t*>(event.get());
        if (idle->event_type == XCB_PRESENT_IDLE_NOTIFY && idle->window == x11.child) {
            for (auto& pixmap : x11.pixmaps) {
                if (pixmap.id == idle->pixmap && pixmap.serial == idle->serial) {
                    pixmap.lease.reset();
                    break;
                }
            }
        }
    }
    return true;
}

} // namespace xe

#include <opendx.h>
#include <winuser.h>

#include "win32_window.hpp"

#include <algorithm>
#include <deque>
#include <string>
#include <unordered_map>
#include <vector>

#if !GLIB_CHECK_VERSION(2, 74, 0)
#define G_CONNECT_DEFAULT ((GConnectFlags)0)
#endif

namespace {

struct WindowState {
    WNDPROC procedure = nullptr;
    GtkOverlay* client = nullptr;
    GtkWidget* presenter = nullptr;
    int width = 0;
    int height = 0;
    UINT sizeType = SIZE_RESTORED;
    bool destroying = false;
    bool destroyed = false;
};

struct WindowRuntime {
    std::unordered_map<std::string, WNDPROC> classes;
    std::vector<HWND> windows;
    std::deque<MSG> messages;
};

thread_local WindowRuntime runtime;
constexpr char stateKey[] = "opendx-win32-window";

/** Returns the Win32 state owned by the GTK window, if present. */
WindowState* windowState(HWND window) {
    return window ? static_cast<WindowState*>(g_object_get_data(G_OBJECT(window), stateKey))
                  : nullptr;
}

/** Releases the per-window state when GTK finalizes the window. */
void deleteWindowState(gpointer data) {
    delete static_cast<WindowState*>(data);
}

/** Queues a message on the GTK and WinMain thread. */
void enqueue(HWND window, UINT type, WPARAM wParam = 0, LPARAM lParam = 0) {
    MSG message{};
    message.hwnd = window;
    message.message = type;
    message.wParam = wParam;
    message.lParam = lParam;
    message.time = static_cast<uint32_t>(g_get_monotonic_time() / 1000);
    runtime.messages.push_back(message);
}

/** Coalesces pending paints for a single window. */
void enqueuePaint(HWND window) {
    const auto& messages = runtime.messages;
    if (std::none_of(messages.begin(), messages.end(), [window](const MSG& message) {
            return message.hwnd == window && message.message == WM_PAINT;
        })) {
        enqueue(window, WM_PAINT);
    }
}

/** Reports the latest client bounds and requests a frame when the client is visible. */
void enqueueSize(HWND window, WindowState& state) {
    std::erase_if(runtime.messages, [window](const MSG& message) {
        return message.hwnd == window && message.message == WM_SIZE;
    });
    const auto width = static_cast<unsigned>(state.width);
    const auto height = static_cast<unsigned>(state.height);
    const LPARAM size = static_cast<LPARAM>((width & 0xffff) | ((height & 0xffff) << 16));
    enqueue(window, WM_SIZE, state.sizeType, state.sizeType == SIZE_MINIMIZED ? 0 : size);
    if (state.sizeType != SIZE_MINIMIZED) {
        enqueuePaint(window);
    }
}

/** Records drawable dimensions independently of the window decorations. */
void clientResized(GtkDrawingArea* area, int width, int height, HWND window) {
    auto& state = *windowState(window);
    // The first allocation includes the requested client area even with a GTK title bar.
    // Release the initial constraint so the user can shrink the window afterwards.
    int requestedWidth, requestedHeight;
    gtk_widget_get_size_request(GTK_WIDGET(area), &requestedWidth, &requestedHeight);
    if (requestedWidth != -1 || requestedHeight != -1) {
        gtk_widget_set_size_request(GTK_WIDGET(area), -1, -1);
    }
    if (!state.destroying && (state.width != width || state.height != height)) {
        state.width = width;
        state.height = height;
        enqueueSize(window, state);
    }
}

/** Translates compositor minimize, maximize and restore events into Win32 state. */
void toplevelStateChanged(GdkToplevel* toplevel, GParamSpec*, HWND window) {
    auto& state = *windowState(window);
    const auto flags = gdk_toplevel_get_state(toplevel);
    const UINT type = (flags & GDK_TOPLEVEL_STATE_MINIMIZED) ? SIZE_MINIMIZED :
        (flags & GDK_TOPLEVEL_STATE_MAXIMIZED) ? SIZE_MAXIMIZED : SIZE_RESTORED;
    if (!state.destroying && state.sizeType != type) {
        state.sizeType = type;
        enqueueSize(window, state);
    }
}

/** Hooks the compositor surface once the GTK window has realized it. */
void windowRealized(HWND window, gpointer) {
    auto* surface = gtk_native_get_surface(GTK_NATIVE(window));
    if (GDK_IS_TOPLEVEL(surface)) {
        g_signal_connect_object(surface, "notify::state", G_CALLBACK(toplevelStateChanged),
                                window, G_CONNECT_DEFAULT);
    }
}

/** Lets the Win32 procedure decide how to handle the close request. */
gboolean closeRequested(GtkWindow* window, gpointer) {
    auto* widget = GTK_WIDGET(window);
    if (!windowState(widget)->destroying) {
        enqueue(widget, WM_CLOSE);
    }
    return TRUE;
}

/** Looks for a posted message before considering a pending paint. */
bool readMessage(MSG& output, HWND window, UINT min, UINT max, bool remove) {
    auto& messages = runtime.messages;
    const auto matches = [=](const MSG& message) {
        return message.message == WM_QUIT ||
            ((!window || message.hwnd == window) &&
             ((!min && !max) || (message.message >= min && message.message <= max)));
    };
    auto found = std::find_if(messages.begin(), messages.end(), [&](const MSG& message) {
        return message.message != WM_PAINT && matches(message);
    });
    if (found == messages.end()) {
        found = std::find_if(messages.begin(), messages.end(), matches);
    }
    if (found == messages.end()) {
        return false;
    }
    output = *found;
    // WM_PAINT remains pending until the procedure validates the client.
    if (remove && output.message != WM_PAINT) {
        messages.erase(found);
    }
    return true;
}

} // namespace

/** Registers an ANSI class in the current WinMain runtime. */
ATOM WINAPI RegisterClassA(const WNDCLASSA* windowClass) {
    if (!windowClass || !windowClass->lpfnWndProc ||
        !windowClass->lpszClassName || !*windowClass->lpszClassName ||
        runtime.classes.size() >= 0x3fff) {
        return 0;
    }
    const bool registered = runtime.classes.try_emplace(windowClass->lpszClassName,
                                                        windowClass->lpfnWndProc).second;
    return registered ? static_cast<ATOM>(0xc000 + runtime.classes.size() - 1) : 0;
}

/** Creates a GTK toplevel and associates it with the registered Win32 procedure. */
HWND CreateWindowExA(DWORD extStyle, LPCSTR className, LPCSTR title, DWORD style,
                     int x, int y, int width, int height, HWND parent, HMENU menu,
                     HINSTANCE instance, LPVOID param) {
    OpenDX* openDX = OpenDX::getInstance();
    if (!openDX || !openDX->getApplication() || !opendx_has_windowed_mode()) {
        return nullptr;
    }
    WNDPROC procedure = DefWindowProcA;
    if (className) {
        const auto found = runtime.classes.find(className);
        if (found == runtime.classes.end()) {
            return nullptr;
        }
        procedure = found->second;
    }

    auto* window = gtk_application_window_new(openDX->getApplication());
    auto* state = new WindowState;
    state->procedure = procedure;
    state->width = width == CW_USEDEFAULT ? 640 : std::max(1, width);
    state->height = height == CW_USEDEFAULT ? 480 : std::max(1, height);
    runtime.windows.push_back(GTK_WIDGET(g_object_ref(window)));
    g_object_set_data_full(G_OBJECT(window), stateKey, state, deleteWindowState);
    gtk_window_set_title(GTK_WINDOW(window), (style & WS_CAPTION) && title ? title : "");
    gtk_window_set_default_size(GTK_WINDOW(window), state->width, state->height);
    gtk_window_set_resizable(GTK_WINDOW(window), (style & WS_THICKFRAME) != 0);
    gtk_window_set_deletable(GTK_WINDOW(window), (style & WS_SYSMENU) != 0);

    state->client = GTK_OVERLAY(gtk_overlay_new());
    auto* measure = gtk_drawing_area_new();
    gtk_widget_set_size_request(measure, state->width, state->height);
    gtk_overlay_set_child(state->client, measure);
    gtk_window_set_child(GTK_WINDOW(window), GTK_WIDGET(state->client));
    g_signal_connect(measure, "resize", G_CALLBACK(clientResized), window);
    g_signal_connect(window, "realize", G_CALLBACK(windowRealized), nullptr);
    g_signal_connect(window, "close-request", G_CALLBACK(closeRequested), nullptr);

    CREATESTRUCTA create{param, instance, menu, parent, height, width, y, x,
                         static_cast<LONG>(style), title, className, extStyle};
    const auto data = reinterpret_cast<LPARAM>(&create);
    if (!procedure(window, WM_NCCREATE, 0, data)) {
        state->destroyed = true;
        procedure(window, WM_NCDESTROY, 0, 0);
        gtk_window_destroy(GTK_WINDOW(window));
        return nullptr;
    }
    if (procedure(window, WM_CREATE, 0, data) == -1) {
        DestroyWindow(window);
        return nullptr;
    }
    if (style & WS_VISIBLE) {
        ShowWindow(window, SW_SHOW);
    }
    return window;
}

/** Shows, hides or changes the state of a toplevel and returns its previous visibility. */
BOOL ShowWindow(HWND window, int command) {
    auto* state = windowState(window);
    if (!window || (state && state->destroyed)) {
        return FALSE;
    }
    const BOOL wasVisible = gtk_widget_get_visible(window);
    if (command == SW_HIDE) {
        gtk_widget_set_visible(window, FALSE);
        return wasVisible;
    }
    auto* toplevel = GTK_WINDOW(window);
    if (command == SW_SHOWMAXIMIZED) {
        gtk_window_maximize(toplevel);
    } else if (command == SW_RESTORE || command == SW_SHOWNORMAL) {
        gtk_window_unminimize(toplevel);
        gtk_window_unmaximize(toplevel);
    }
    gtk_window_present(toplevel);
    if (command == SW_MINIMIZE || command == SW_SHOWMINIMIZED || command == SW_SHOWMINNOACTIVE) {
        gtk_window_minimize(toplevel);
    }
    if (state) {
        enqueueSize(window, *state);
    }
    return wasVisible;
}

/** Dispatches the destroy notifications once and removes outstanding window messages. */
BOOL DestroyWindow(HWND window) {
    if (!window) {
        return FALSE;
    }
    if (auto* state = windowState(window)) {
        if (state->destroying || state->destroyed) {
            return FALSE;
        }
        state->destroying = true;
        state->procedure(window, WM_DESTROY, 0, 0);
        state->procedure(window, WM_NCDESTROY, 0, 0);
        state->destroyed = true;
        std::erase_if(runtime.messages, [window](const MSG& message) {
            return message.hwnd == window;
        });
    }
    gtk_window_destroy(GTK_WINDOW(window));
    return TRUE;
}

/** Updates the displayed title of a live GTK window. */
BOOL WINAPI SetWindowTextA(HWND window, LPCSTR title) {
    if (!window || !GTK_IS_WINDOW(window)) {
        return FALSE;
    }
    const auto* state = windowState(window);
    if (state && (state->destroying || state->destroyed)) {
        return FALSE;
    }
    gtk_window_set_title(GTK_WINDOW(window), title ? title : "");
    return TRUE;
}

/** Returns client coordinates for either a Win32 wrapper or a native GTK window. */
BOOL WINAPI GetClientRect(HWND window, LPRECT rectangle) {
    if (!window || !rectangle || !GTK_IS_WINDOW(window)) {
        return FALSE;
    }
    const auto* state = windowState(window);
    if (state && state->destroyed) {
        return FALSE;
    }
    int width, height;
    if (state) {
        width = state->width;
        height = state->height;
    } else {
        gtk_window_get_default_size(GTK_WINDOW(window), &width, &height);
        GtkWidget* child = gtk_window_get_child(GTK_WINDOW(window));
        if (child && gtk_widget_get_width(child) > 0 && gtk_widget_get_height(child) > 0) {
            width = gtk_widget_get_width(child);
            height = gtk_widget_get_height(child);
        }
    }
    *rectangle = {0, 0, std::max(width, 0), std::max(height, 0)};
    return TRUE;
}

/** Removes a paint request after the application has validated the entire client. */
BOOL WINAPI ValidateRect(HWND window, const RECT* rectangle) {
    const auto* state = windowState(window);
    if (!state || state->destroyed || rectangle) {
        return FALSE;
    }
    std::erase_if(runtime.messages, [window](const MSG& message) {
        return message.hwnd == window && message.message == WM_PAINT;
    });
    return TRUE;
}

/** Implements default lifecycle processing for the supported window messages. */
LRESULT WINAPI DefWindowProcA(HWND window, UINT message, WPARAM, LPARAM) {
    switch (message) {
        case WM_NCCREATE:
            return TRUE;
        case WM_CLOSE:
            DestroyWindow(window);
            break;
        case WM_PAINT:
            ValidateRect(window, nullptr);
            break;
    }
    return 0;
}

/** Queues WM_QUIT at thread level, with the original application exit code. */
void WINAPI PostQuitMessage(int exitCode) {
    enqueue(nullptr, WM_QUIT, static_cast<WPARAM>(exitCode));
    g_main_context_wakeup(g_main_context_default());
}

/** Returns false for the lifecycle messages, which require no character translation. */
BOOL WINAPI TranslateMessage(const MSG*) {
    return FALSE;
}

/** Invokes the procedure bound to the message target and returns its result. */
LRESULT WINAPI DispatchMessageA(const MSG* message) {
    if (!message || !message->hwnd) {
        return 0;
    }
    const auto* state = windowState(message->hwnd);
    return state && !state->destroyed ?
        state->procedure(message->hwnd, message->message, message->wParam, message->lParam) : 0;
}

/** Gives GTK a nonblocking iteration before checking the Win32 queue. */
BOOL PeekMessageA(LPMSG message, HWND window, UINT min, UINT max, UINT flags) {
    if (!message) {
        return FALSE;
    }
    g_main_context_iteration(nullptr, FALSE);
    return readMessage(*message, window, min, max, (flags & PM_REMOVE) != 0);
}

/** Waits while servicing GTK and returns false upon receiving WM_QUIT. */
BOOL GetMessageA(LPMSG message, HWND window, UINT min, UINT max) {
    if (!message) {
        return FALSE;
    }
    while (!readMessage(*message, window, min, max, true)) {
        g_main_context_iteration(nullptr, TRUE);
    }
    return message->message != WM_QUIT;
}

/** Updates the presenter without modifying the widget that tracks the client allocation. */
void opendx_set_window_presenter(HWND window, GtkWidget* presenter) {
    if (auto* state = windowState(window)) {
        if (state->destroying || state->destroyed) {
            return;
        }
        if (state->presenter) {
            gtk_overlay_remove_overlay(state->client, state->presenter);
        }
        state->presenter = presenter;
        if (presenter) {
            gtk_overlay_add_overlay(state->client, presenter);
        }
    } else {
        gtk_window_set_child(GTK_WINDOW(window), presenter);
    }
}

/** Frees the handles held by the current WinMain invocation. */
void opendx_release_windows() {
    for (auto* window : runtime.windows) {
        if (!windowState(window)->destroyed) {
            gtk_window_destroy(GTK_WINDOW(window));
        }
        g_object_unref(window);
    }
    runtime = {};
}

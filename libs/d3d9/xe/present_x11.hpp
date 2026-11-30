#pragma once

#include <memory>

struct _GtkWidget;

namespace xe {

class X11Presenter {
    public:enum class Preparation { pending, ready, unsupported };

    /** Defers opening an XCB connection until the GTK surface is ready. */
    public:X11Presenter();
    /** Destroys the child drawable and releases the server's pixmaps. */
    public:~X11Presenter();

    /** Creates or positions the child when the backbuffer matches the GTK client allocation. */
    public:Preparation prepare(_GtkWidget* widget, unsigned width, unsigned height);
    /** Imports a linear image and retains it until PresentIdleNotify for this submission. */
    public:bool present(int dmaBuf, unsigned width, unsigned height, unsigned pitch,
                        const std::shared_ptr<void>& image);
    /** Hides the drawable while GTK presents a differently sized image. */
    public:void hide();

    /** Releases images whose PresentIdleNotify has arrived and checks for protocol errors. */
    public:bool collect();

    private:struct State;
    private:std::unique_ptr<State> state;
};

} // namespace xe

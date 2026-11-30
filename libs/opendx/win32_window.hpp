#pragma once

#include <windows.h>

/** Reports whether the OpenDX configuration allows GTK presentation. */
bool opendx_has_windowed_mode();

/** Attaches or removes the graphics presenter without replacing the Win32 client area. */
void opendx_set_window_presenter(HWND window, GtkWidget* presenter);

/** Destroys the Win32 windows and clears the message queue for this runtime. */
void opendx_release_windows();

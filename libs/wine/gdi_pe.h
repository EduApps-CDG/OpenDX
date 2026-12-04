#pragma once

#ifdef OPENDX_WINE

/** Reads Winex11's current XID and gets the client offset relative to its outer window. */
static inline struct odx_wine_x11_window odx_x11_window(HWND window, UINT width, UINT height)
{
    const uintptr_t xid = (uintptr_t)GetPropA(window, "__wine_x11_whole_window");
    WINDOWINFO info = {.cbSize = sizeof(info)};
    // Native Wayland HWNDs have no XID, and scaling a backbuffer still uses GDI.
    if (!xid || !GetWindowInfo(window, &info) ||
        width != (UINT)(info.rcClient.right - info.rcClient.left) ||
        height != (UINT)(info.rcClient.bottom - info.rcClient.top)) return (struct odx_wine_x11_window){0};
    // Both rectangles are read together in Wine's coordinate space.
    return (struct odx_wine_x11_window){(uint32_t)xid, info.rcClient.left - info.rcWindow.left,
        info.rcClient.top - info.rcWindow.top};
}

/** Allocates tightly packed 32-bit pixels in memory accessible to either PE target. */
static inline void *odx_allocate_frame(UINT width, UINT height)
{
    // Keep address arithmetic valid and respect the largest native drawable.
    if (!width || !height || width > 8192 || height > 8192) return NULL;
    return HeapAlloc(GetProcessHeap(), 0, (SIZE_T)width * height * sizeof(DWORD));
}

/** Copies a finished XRGB image into the client area of the Wine window. */
static inline BOOL odx_blit_frame(HWND window, const RECT *client, UINT width, UINT height, const void *pixels)
{
    // A minimized window can complete GPU work without needing a GDI update.
    if (!client->right || !client->bottom || IsIconic(window)) return TRUE;
    BITMAPINFO bitmap = {0};
    bitmap.bmiHeader.biSize = sizeof(bitmap.bmiHeader);
    bitmap.bmiHeader.biWidth = width;
    bitmap.bmiHeader.biHeight = -(LONG)height;
    bitmap.bmiHeader.biPlanes = 1;
    bitmap.bmiHeader.biBitCount = 32;
    bitmap.bmiHeader.biCompression = BI_RGB;
    HDC dc = GetDC(window);
    // The handle may have been destroyed since the caller queried its dimensions.
    if (!dc) return FALSE;
    const int rows = StretchDIBits(dc, 0, 0, client->right, client->bottom, 0, 0, width, height,
        pixels, &bitmap, DIB_RGB_COLORS, SRCCOPY);
    ReleaseDC(window, dc);
    return rows && rows != (int)GDI_ERROR;
}

#endif

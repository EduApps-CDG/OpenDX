#pragma once

#include <drm_fourcc.h>
#include <gtk/gtk.h>

#include <cstdint>
#include <memory>
#include <new>
#include <sys/mman.h>
#include <unistd.h>

namespace d3d9_native {

struct FrameImage {
    public:unsigned char* pixels = nullptr;
    public:size_t size = 0;
    public:int dmaBuf = -1;

    /** Releases storage after the last slot or GTK consumer drops its reference. */
    public:~FrameImage() {
        // A GPU buffer may be importable without a CPU mapping.
        if (pixels) munmap(pixels, size);
        // The image owns the exported descriptor independently of the GEM handle.
        if (dmaBuf >= 0) close(dmaBuf);
    }

    /** Starts with no owned mapping or descriptor. */
    public:FrameImage() = default;
    /** Forbids copying the same mapping and descriptor into two owners. */
    public:FrameImage(const FrameImage&) = delete;
    /** Keeps resource ownership with the original image. */
    public:FrameImage& operator=(const FrameImage&) = delete;
};

/** Drops the reference held by a GTK texture or byte array, possibly from a GDK thread. */
inline void releaseImage(gpointer data) {
    delete static_cast<std::shared_ptr<FrameImage>*>(data);
}

/** Returns bytes for a linear surface, retaining ownership if the caller permits leasing. */
inline GBytes* linearImageBytes(const std::shared_ptr<FrameImage>& image, size_t size,
                               bool lease, bool& mapped) {
    auto* retained = lease ? new (std::nothrow) std::shared_ptr<FrameImage>(image) : nullptr;
    mapped = retained != nullptr;
    return mapped ? g_bytes_new_with_free_func(image->pixels, size, releaseImage, retained)
                  : g_bytes_new(image->pixels, size);
}

/** Publishes linear XRGB8888 bytes as a GTK texture without consuming the caller's reference. */
inline GdkTexture* memoryTexture(unsigned width, unsigned height, unsigned pitch, GBytes* bytes) {
#if GTK_CHECK_VERSION(4, 14, 0)
    constexpr auto format = GDK_MEMORY_B8G8R8X8;
#else
    constexpr auto format = GDK_MEMORY_DEFAULT;
#endif
    return gdk_memory_texture_new(width, height, format, bytes, pitch);
}

class FramePresenter {
    /** Owns a builder for the fixed geometry and modifier of one swap chain. */
    public:FramePresenter() = default;
    /** Prevents two presenters from owning the same GTK builder. */
    public:FramePresenter(const FramePresenter&) = delete;
    /** Keeps the GTK builder with its original presenter. */
    public:FramePresenter& operator=(const FramePresenter&) = delete;

    /** Releases the builder without releasing textures already published to GTK. */
    public:~FramePresenter() {
#if GTK_CHECK_VERSION(4, 14, 0)
        g_clear_object(&builder);
#endif
    }

    /** Imports a completed XRGB8888 frame and disables imports after a rejected attempt. */
    public:GdkTexture* import(const std::shared_ptr<FrameImage>& image, GtkPicture* picture,
                              unsigned width, unsigned height, unsigned pitch, uint64_t modifier,
                              bool lease, bool& enabled) {
#if GTK_CHECK_VERSION(4, 14, 0)
        // GTK may keep this image after the swap-chain slot rotates.
        if (!lease || !enabled || image->dmaBuf < 0) return nullptr;
        // Reuse the import metadata for every buffer with this layout.
        if (!builder) configure(picture, width, height, pitch, modifier);
        // Unsupported modifiers and failed imports both require the mapped fallback.
        if (builder) {
            gdk_dmabuf_texture_builder_set_fd(builder, 0, image->dmaBuf);
            auto* retained = new (std::nothrow) std::shared_ptr<FrameImage>(image);
            // A successful texture takes over the retained reference through its callback.
            if (retained) {
                GError* error = nullptr;
                auto* texture = gdk_dmabuf_texture_builder_build(builder, releaseImage, retained, &error);
                // GTK now keeps the image alive independently of the swap chain.
                if (texture) return texture;
                delete retained;
                g_clear_error(&error);
            }
        }
        enabled = false;
#endif
        return nullptr;
    }

#if GTK_CHECK_VERSION(4, 14, 0)
    /** Configures a single-plane import when GDK advertises the buffer's format and modifier. */
    private:void configure(GtkPicture* picture, unsigned width, unsigned height,
                           unsigned pitch, uint64_t modifier) {
        auto* display = gtk_widget_get_display(GTK_WIDGET(picture));
        auto* formats = gdk_display_get_dmabuf_formats(display);
        // Fall back to a memory texture when the display cannot import this layout.
        if (!formats || !gdk_dmabuf_formats_contains(formats, DRM_FORMAT_XRGB8888, modifier)) return;

        builder = gdk_dmabuf_texture_builder_new();
        gdk_dmabuf_texture_builder_set_display(builder, display);
        gdk_dmabuf_texture_builder_set_width(builder, width);
        gdk_dmabuf_texture_builder_set_height(builder, height);
        gdk_dmabuf_texture_builder_set_fourcc(builder, DRM_FORMAT_XRGB8888);
        gdk_dmabuf_texture_builder_set_modifier(builder, modifier);
        gdk_dmabuf_texture_builder_set_n_planes(builder, 1);
        gdk_dmabuf_texture_builder_set_stride(builder, 0, pitch);
    }

    private:GdkDmabufTextureBuilder* builder = nullptr;
#endif
};

} // namespace d3d9_native

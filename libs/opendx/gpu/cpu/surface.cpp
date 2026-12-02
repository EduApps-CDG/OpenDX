#include "surface.hpp"
#include "../../win32_window.hpp"
#include "../../../d3d9/native/present.hpp"
#include "../../../d3d9/native/shaders/raster.c"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <opendx.h>

namespace odx::gpu {
namespace {

/** Converts D3D12's half-pixel center to the raster kernel's integer sample position. */
RasterVertex rasterVertex(const Vertex& v) {
    return {v.x - 0.5f, v.y - 0.5f, v.z, v.reciprocalW, v.color, v.u, v.v};
}

class CpuSurface final : public Surface {
    /** Allocates the renderer before attaching the window presenter. */
    public:HRESULT initialize(HWND target, unsigned width, unsigned height) {
        input = std::make_unique_for_overwrite<RasterCommands>();
        const auto result = resize(width, height);
        // Failed allocation leaves the window untouched.
        if (FAILED(result)) return result;
        window = GTK_WIDGET(g_object_ref(target));
        picture = GTK_PICTURE(g_object_ref_sink(gtk_picture_new()));
        gtk_picture_set_can_shrink(picture, TRUE);
        opendx_set_window_presenter(window, GTK_WIDGET(picture));
        return S_OK;
    }

    /** Drops unpublished pixels and detaches the presenter before releasing the window. */
    public:~CpuSurface() override {
        // Initialization can fail before attaching the GTK picture.
        if (picture) {
            // A destroyed window can already have detached the widget.
            if (gtk_widget_get_parent(GTK_WIDGET(picture))) opendx_set_window_presenter(window, nullptr);
            g_object_unref(picture);
            g_object_unref(window);
            // CPU completion is synchronous and has its own counters.
            if (std::getenv("OPENDX_DRM_STATS")) {
                g_printerr("OpenDX d3d12 software rasterizer: completed=%" G_GUINT64_FORMAT
                           " published=%" G_GUINT64_FORMAT "\n", serial, published);
            }
        }
        g_clear_pointer(&pending, g_bytes_unref);
    }

    /** Clears the requested attachments in command execution order. */
    public:HRESULT clear(bool color, bool depth, uint32_t pixel, float z) override {
        // Preserve either attachment when the command does not clear it.
        if (color) std::fill(pixels.begin(), pixels.end(), pixel | 0xff000000u);
        // Match the kernel's 24-bit depth quantization.
        if (depth) std::fill(depths.begin(), depths.end(), depth24(z) << 8);
        return S_OK;
    }

    /** Runs ordered triangle chunks through the shared perspective-correct raster kernel. */
    public:HRESULT draw(std::span<const Vertex> vertices, const Texture& texture) override {
        // This path stages one tightly packed BGRA texture and a nonindexed triangle list.
        if (vertices.size() % 3 || !texture.width || !texture.height ||
            uint64_t(texture.width) * texture.height != texture.pixels.size() ||
            texture.pixels.size() > rasterTextureWords) return E_INVALIDARG;
        // A new resource or upload revision replaces the resident texture.
        if (identity != texture.identity || revision != texture.revision) {
            std::copy(texture.pixels.begin(), texture.pixels.end(), input->textures);
            identity = texture.identity;
            revision = texture.revision;
        }
        input->opCount = 1;
        // Bound staging capacity and preserve the original triangle order across chunks.
        for (size_t start = 0; start < vertices.size(); start += 3 * rasterMaxTriangles) {
            const auto chunk = vertices.subspan(start, std::min<size_t>(3 * rasterMaxTriangles,
                                                                       vertices.size() - start));
            RasterOp op{rasterDraw | rasterDepthTest, 0, 0, 0, 0, 0, texture.width, texture.height, 15};
            // Retain only triangles that can cover a pixel.
            for (size_t i = 0; i < chunk.size(); i += 3) {
                auto a = rasterVertex(chunk[i]), b = rasterVertex(chunk[i + 1]), c = rasterVertex(chunk[i + 2]);
                const float area = edge(a, b, c.x, c.y);
                // Ignore degenerate triangles, including non-finite projected coordinates.
                if (!std::isfinite(area) || area == 0 || !std::isfinite(1 / area)) continue;
                // Normalize winding for the shared top-left rule.
                if (area < 0) std::swap(b, c);
                input->triangles[op.triangleCount++] = {a, b, c,
                    std::min({a.x, b.x, c.x}), std::min({a.y, b.y, c.y}),
                    std::max({a.x, b.x, c.x}), std::max({a.y, b.y, c.y}), 1 / std::abs(area)};
            }
            input->ops[0] = op;
            // Execute the chunk in the same order at every sample.
            for (unsigned y = 0; y < input->height; ++y) {
                // Each invocation owns one color and depth sample.
                for (unsigned x = 0; x < input->width; ++x) {
                    renderPixel(input.get(), pixels.data(), depths.data(), x, y);
                }
            }
        }
        return S_OK;
    }

    /** Seals an immutable image for the next DXGI Present. */
    public:HRESULT submit() override {
        g_clear_pointer(&pending, g_bytes_unref);
        pending = g_bytes_new(pixels.data(), pixels.size() * sizeof(RasterWord));
        ++serial;
        return S_OK;
    }

    /** Publishes the latest submitted image independently of the rendering buffers. */
    public:HRESULT present() override {
        // Present requires a new submission and a live window.
        if (!pending || !gtk_widget_get_parent(GTK_WIDGET(picture))) return E_FAIL;
        auto* texture = d3d9_native::memoryTexture(input->width, input->height,
                                                   input->pitch * sizeof(RasterWord), pending);
        gtk_picture_set_paintable(picture, GDK_PAINTABLE(texture));
        g_object_unref(texture);
        g_clear_pointer(&pending, g_bytes_unref);
        ++published;
        return S_OK;
    }

    /** Returns the last sealed CPU frame. */
    public:uint64_t submitted() const override { return serial; }
    /** CPU commands complete synchronously. */
    public:uint64_t completed() override { return serial; }
    /** Checks that the requested CPU submission exists. */
    public:HRESULT waitThrough(uint64_t value) override { return value <= serial ? S_OK : E_FAIL; }
    /** Commands are complete before control returns to D3D12. */
    public:HRESULT drain() override { return S_OK; }

    /** Replaces both attachments after a successful allocation. */
    public:HRESULT resize(unsigned width, unsigned height) override {
        // Use the same upper extent as the common Intel surface.
        if (!width || !height || width > 16384 || height > 16384) return E_INVALIDARG;
        try {
            const size_t size = size_t(width) * height;
            std::vector<RasterWord> color(size), depth(size, 0xffffff00);
            pixels.swap(color);
            depths.swap(depth);
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
        input->width = input->pitch = width;
        input->height = height;
        g_clear_pointer(&pending, g_bytes_unref);
        // A newly sized client waits for the next present.
        if (picture) gtk_picture_set_paintable(picture, nullptr);
        return S_OK;
    }

    private:std::unique_ptr<RasterCommands> input;
    private:std::vector<RasterWord> pixels, depths;
    private:HWND window = nullptr;
    private:GtkPicture* picture = nullptr;
    private:GBytes* pending = nullptr;
    private:uint64_t serial = 0, published = 0, identity = 0, revision = 0;
};

} // namespace

HRESULT createCpuSurface(HWND window, unsigned width, unsigned height, std::shared_ptr<Surface>& output) {
    try {
        auto surface = std::make_shared<CpuSurface>();
        const auto result = surface->initialize(window, width, height);
        // Creation transfers ownership only after resizing and attaching the presenter.
        if (SUCCEEDED(result)) output = std::move(surface);
        return result;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

} // namespace odx::gpu

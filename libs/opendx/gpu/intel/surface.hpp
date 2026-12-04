#pragma once

#include "../surface.hpp"
#include "../../../d3d9/intel/device.hpp"

namespace odx::gpu {
namespace {

template<class Transport, class Encoder = intel::Gen12Encoder>
class IntelSurface final : public Surface {
    /** Borrows the source adapter long enough to open a private Intel render descriptor. */
    public:HRESULT init(int source, HWND target, unsigned width, unsigned height) {
        std::unique_ptr<char, decltype(&std::free)> node(drmGetRenderDeviceNameFromFd(source), std::free);
        // Only open a render node for the same adapter selected by DXGI.
        if (!node || (fd = open(node.get(), O_RDWR | O_CLOEXEC)) < 0) return E_FAIL;
        const auto result = Transport::queryAdapter(fd, adapter);
        // The cube needs both sampling and depth capabilities.
        if (FAILED(result) || !adapter.renderTriangles) return E_NOTIMPL;
#ifdef OPENDX_WINE
        window = target;
#else
        window = GTK_WIDGET(g_object_ref(target));
#endif
        const auto setup = resize(width, height);
        // A failed allocation must not attach a presenter to the window.
        if (FAILED(setup)) return setup;
#ifndef OPENDX_WINE
        picture = GTK_PICTURE(g_object_ref_sink(gtk_picture_new()));
        gtk_picture_set_can_shrink(picture, TRUE);
        opendx_set_window_presenter(window, GTK_WIDGET(picture));
        tick = gtk_widget_add_tick_callback(GTK_WIDGET(picture), onTick, this, nullptr);
#endif
        return S_OK;
    }

    /** Removes the picture before freeing the render storage or closing the file. */
    public:~IntelSurface() override {
        // The HWND can already have been destroyed by the application's message loop.
        if (picture) {
            gtk_widget_remove_tick_callback(GTK_WIDGET(picture), tick);
            gtk_picture_set_paintable(picture, nullptr);
            // Detach only while the current presenter still belongs to the window.
            if (gtk_widget_get_parent(GTK_WIDGET(picture))) opendx_set_window_presenter(window, nullptr);
            g_object_unref(picture);
        }
        // The rendering owner retains the HWND independently of the window lifetime.
#ifndef OPENDX_WINE
        if (window) g_object_unref(window);
#endif
        // GPU allocations are released only after their jobs have completed.
        if (chain && healthy) drain();
        chain.reset();
        intel::printHudStats(stats);
        // Benchmark counters represent real batch fences and GTK publications.
        if (fd >= 0 && std::getenv("OPENDX_DRM_STATS")) {
            intel::printAdapter(fd, Transport::name);
            g_printerr("OpenDX %s: submitted=%" PRIu64 " completed=%" PRIu64
                       " waits=%" PRIu64 " wait_ns=%" PRIu64 " published=%" PRIu64
                       " dmabuf=%" PRIu64 " mapped=%" PRIu64 " copied=%" PRIu64 " tiled=%" PRIu64 "\n",
                       Transport::name, stats.submitted, stats.completed, stats.waits, stats.waitNanoseconds,
                       stats.published, stats.dmabuf, stats.mapped, stats.copied, stats.tiled);
        }
        // GEM storage and the render context require a live descriptor during cleanup.
        if (fd >= 0) close(fd);
    }

    /** Records attachment clears in the frame batch. */
    public:HRESULT clear(bool color, bool depth, uint32_t pixel, float z) override {
        healthy = healthy && chain->clear((color ? D3DCLEAR_TARGET : 0) |
                                         (depth ? D3DCLEAR_ZBUFFER : 0), pixel, z);
        return healthy ? S_OK : E_FAIL;
    }

    /** Adapts a shader texture revision and uses the shared Intel draw encoder. */
    public:HRESULT draw(std::span<const Vertex> vertices, const Texture& texture) override {
        static_assert(sizeof(Vertex) == 28 && offsetof(Vertex, u) == 20);
        // Copy only on a new upload or replacement of the logical texture.
        if (texture.identity != image.identity || texture.revision != image.revision) {
            image = {texture.width, texture.height, 0, texture.identity, texture.revision, false, false, texture.pixels};
        }
        return healthy ? chain->drawTriangles(vertices.data(), vertices.size(), sizeof(Vertex), D3DCULL_NONE,
            true, &image, d3d9MinLinear | d3d9MagLinear | d3d9ClampU | d3d9ClampV, 0.0f) : E_FAIL;
    }

    /** Issues a batch independently of the DXGI publication operation. */
    public:HRESULT submit() override {
        const auto result = healthy ? chain->present() : E_FAIL;
        healthy = result == S_OK;
        return healthy ? S_OK : E_FAIL;
    }

    /** Allows the GTK tick to publish the most recently presented frame. */
    public:HRESULT present() override {
        // Present is valid only once for each new submission.
#ifdef OPENDX_WINE
        if (!healthy || stats.submitted <= presented) return E_FAIL;
        const auto result = chain->presentToWine(*reinterpret_cast<const odx::wine::Frame*>(window));
        // A failed readback leaves the serial available for a subsequent attempt.
        if (FAILED(result)) return result;
#else
        if (!healthy || stats.submitted <= presented || !gtk_widget_get_parent(GTK_WIDGET(picture))) return E_FAIL;
#endif
        presented = stats.submitted;
        chain->hudPresented();
        return S_OK;
    }

    /** Identifies a point in the queue using its most recent real submission. */
    public:uint64_t submitted() const override { return stats.submitted; }

    /** Polls completion without counting frames that are still in flight. */
    public:uint64_t completed() override {
        healthy = healthy && chain->collect();
        return healthy ? stats.completed : UINT64_MAX;
    }

    /** Blocks until one particular submission has completed. */
    public:HRESULT waitThrough(uint64_t serial) override {
        healthy = healthy && chain->waitThrough(serial);
        return healthy ? S_OK : E_FAIL;
    }

    /** Waits for real GPU fence completion. */
    public:HRESULT drain() override {
        healthy = healthy && chain->drain();
        return healthy ? S_OK : E_FAIL;
    }

    /** Allocates a replacement chain while the previous chain remains usable on failure. */
    public:HRESULT resize(unsigned width, unsigned height) override {
        // Bound dimensions by the shared render encoder's supported extent.
        if (!width || !height || width > Encoder::dimensionLimit || height > Encoder::dimensionLimit) return E_INVALIDARG;
        // Drain before replacing buffers or restoring the presentation dimensions.
        if (chain && FAILED(drain())) return E_FAIL;
#ifdef OPENDX_WINE
        auto replacement = intel::makeWineSwapchain<Transport, Encoder>(fd, adapter, width, height, stats,
            false, D3DFMT_D24X8, *reinterpret_cast<odx::wine::Frame*>(window));
        if (!replacement) return E_FAIL;
#else
        const bool tiled = Transport::supportsTiling && dmabuf && intel::supportsTiledTarget(window);
        auto replacement = std::make_unique<intel::IntelSwapchain<Transport, Encoder>>(
            fd, adapter, width, height, stats, tiled, false, D3DFMT_D24X8);
        // The replacement is committed only after every attachment is allocated.
        if (!replacement->initialize()) return E_FAIL;
#endif
        replacement->enableHud(12, chain.get());
        chain = std::move(replacement);
        presented = stats.submitted;
        // The old frame may be retained by GTK until the replacement is shown.
        if (picture) gtk_picture_set_paintable(picture, nullptr);
        return S_OK;
    }

    /** Runs publication at the GTK frame clock's cadence. */
    private:static gboolean onTick(GtkWidget*, GdkFrameClock*, gpointer data) {
        auto& self = *static_cast<IntelSurface*>(data);
        // Avoid exposing a submission for which DXGI has not called Present yet.
        if (self.healthy && self.presented == self.stats.submitted) {
            self.healthy = self.chain->requestPublish(self.picture, self.dmabuf);
        }
        return G_SOURCE_CONTINUE;
    }

    private:int fd = -1;
    private:HWND window = nullptr;
    private:GtkPicture* picture = nullptr;
    private:guint tick = 0;
    private:typename Transport::Adapter adapter{};
    private:intel::FrameStats stats{};
    private:std::unique_ptr<intel::IntelSwapchain<Transport, Encoder>> chain;
    private:D3D9TextureData image{};
    private:uint64_t presented = 0;
    private:bool healthy = true;
    private:bool dmabuf = true;
};

/** Allocates an Intel surface and transfers ownership after setup succeeds. */
template<class Transport, class Encoder = intel::Gen12Encoder>
HRESULT createIntelSurface(int fd, HWND window, unsigned width, unsigned height,
                           std::shared_ptr<Surface>& output) {
    try {
        auto surface = std::make_shared<IntelSurface<Transport, Encoder>>();
        const auto result = surface->init(fd, window, width, height);
        // Publish no window surface until the selected backend has initialized.
        if (SUCCEEDED(result)) output = std::move(surface);
        return result;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

} // namespace
} // namespace odx::gpu

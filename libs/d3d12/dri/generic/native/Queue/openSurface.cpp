#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Opens one windowed Xe surface for the queue selected by DXGI. */
HRESULT Queue::openSurface(HWND window, UINT width, UINT height, std::shared_ptr<Surface>& output) {
        // This initial queue supports one active swap chain at a time.
        if (!bound.expired()) return DXGI_ERROR_INVALID_CALL;
        const auto result = gpu::createSurface(owner->adapter, window, width, height, output);
        // Keep a weak reference so the chain controls the window lifetime.
        if (SUCCEEDED(result)) bound = output;
        return result;
    }

} // namespace odx::dri::d3d12::native

// OpenDX DRI stub generator SHA-256: bfee45f883bd3377ff3cefc5ea1a1430ed699e41253a76575bfcf946c9c3a13e
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of D3D12CreateDevice. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) {
    return ::odx::dri::d3d12::native::nativeD3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::nouveau::Turing

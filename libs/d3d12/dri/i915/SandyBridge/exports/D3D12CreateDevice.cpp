// OpenDX DRI stub generator SHA-256: c313b8223f2287a17d47823eb1cba35eec6f7deb61ddf4c26a2d6c981a2655ff
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of D3D12CreateDevice. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) {
    return ::odx::dri::d3d12::native::nativeD3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::SandyBridge

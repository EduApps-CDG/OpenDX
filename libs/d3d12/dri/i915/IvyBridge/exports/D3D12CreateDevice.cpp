// OpenDX DRI stub generator SHA-256: 081dd82383945c9d70776cbca1bb98e239b1ce8d4a680a18591232b51d2a9a6f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::IvyBridge

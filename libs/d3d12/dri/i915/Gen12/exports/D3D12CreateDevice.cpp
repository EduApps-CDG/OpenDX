// OpenDX DRI stub generator SHA-256: 0e1f7f550b6c86d5f265ef7104118481c2d53acce32fc80871cc146b60bdc290
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::Gen12

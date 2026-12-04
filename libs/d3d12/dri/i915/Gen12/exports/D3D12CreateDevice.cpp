// OpenDX DRI stub generator SHA-256: 7745f772abd1e46a6f0ff26435b25f83cbe0608088b7f919bd41be666453c69a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::Gen12

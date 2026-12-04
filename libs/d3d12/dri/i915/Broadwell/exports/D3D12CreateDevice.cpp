// OpenDX DRI stub generator SHA-256: 9d7f97fdd58d214e936fff0c9edfd21663ffa45b1010377910e1e4031162d346
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::Broadwell

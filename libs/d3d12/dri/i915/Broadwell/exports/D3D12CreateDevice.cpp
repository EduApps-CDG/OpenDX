// OpenDX DRI stub generator SHA-256: d622aa8cfc62638620149acbf058d15a868e73948e3c70a2e90ba29542233619
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::Broadwell

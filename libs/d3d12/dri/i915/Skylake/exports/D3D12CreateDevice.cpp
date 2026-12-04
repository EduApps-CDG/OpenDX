// OpenDX DRI stub generator SHA-256: 450ec2cc7b91551834d8ea48d2852d6632ca322082fe3e49b189a6d0abb5a7e2
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::Skylake

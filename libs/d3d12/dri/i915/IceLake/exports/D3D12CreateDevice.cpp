// OpenDX DRI stub generator SHA-256: 2d0c0356b310035524a5eec51f32539672dbc03954d3ecf28612b10694fe6ddc
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::IceLake

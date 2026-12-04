// OpenDX DRI stub generator SHA-256: a70af6ed50e71b03051a249dcb403ebf724e444d099ad1c581d8e1a4d1878f42
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::Haswell

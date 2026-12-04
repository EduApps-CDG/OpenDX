// OpenDX DRI stub generator SHA-256: d63e26839e216ac87e20163b645f5730f88688a8128fab1988869d4fe9280270
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::Xe2

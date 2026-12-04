// OpenDX DRI stub generator SHA-256: 543e78ff04a76dade4c500e24d90549f9ae1ce95df3e6b21c3e5ebc622ea1eba
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::XeHpc

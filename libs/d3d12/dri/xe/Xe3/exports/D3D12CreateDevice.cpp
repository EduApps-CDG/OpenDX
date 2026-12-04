// OpenDX DRI stub generator SHA-256: 027c9bdb576edb230f47c4e8e24512756410273d6378beefd9829b0f6b6e0ac5
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::Xe3

// OpenDX DRI stub generator SHA-256: 61c0efb9751e8d42495f1650a7b2cb29fc7abd505ea8622894654ae7ef15068f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::XeLpg

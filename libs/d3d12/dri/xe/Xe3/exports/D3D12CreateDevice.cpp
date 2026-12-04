// OpenDX DRI stub generator SHA-256: 55d57d6353243ebe9b0c044e1aef4f65b301883c826d7bb17b14d5e6afdbec74
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::Xe3

// OpenDX DRI stub generator SHA-256: 91d8a1e552b8080abd449379a5a1f1a6a988f2cf6522435ed26b63e9a932a8c4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::Xe2

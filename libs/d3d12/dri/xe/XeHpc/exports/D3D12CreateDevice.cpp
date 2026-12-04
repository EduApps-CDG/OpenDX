// OpenDX DRI stub generator SHA-256: ae8abc37cd118eeb0a4229ee1ec7ec8d54458878aa7257a851a5a13855c8a676
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::XeHpc

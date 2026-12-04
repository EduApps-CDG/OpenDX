// OpenDX DRI stub generator SHA-256: d5f9d302a95c2096ef3b8d5ec73172ec41393831e471a9e34021b4bb9fc2b23a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

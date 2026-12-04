// OpenDX DRI stub generator SHA-256: 2f34916bdf31173416322bc35b463063ade608e85cfe87d0d4c6f073f85921a4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::xe::Xe3p

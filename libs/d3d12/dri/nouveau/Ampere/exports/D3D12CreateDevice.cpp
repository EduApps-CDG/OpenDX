// OpenDX DRI stub generator SHA-256: c78089da3f2914867267549aaee4c3fb048b39341f3838a50083f818a1b3bbab
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::nouveau::Ampere

// OpenDX DRI stub generator SHA-256: d2b3463d0faa55839c2f6444d04cc78ad11b2ddaba3bfd6dfc68de844cf91157
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

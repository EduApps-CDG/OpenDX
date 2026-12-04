// OpenDX DRI stub generator SHA-256: ad5011e4ee681c196015c18b274efb193e53666dc2d2a479cb8a9a7ba0224276
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell

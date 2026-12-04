// OpenDX DRI stub generator SHA-256: e42eb8e63e05af114be4a71913990d675d2797b980c97983b0987727da17cdf4
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

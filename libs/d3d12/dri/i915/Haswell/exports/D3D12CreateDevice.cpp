// OpenDX DRI stub generator SHA-256: 0812b7e34f883fc7441493b8e982b69f5245f30fd82f22fde005268feb5124bb
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::Haswell

// OpenDX DRI stub generator SHA-256: d3dcfc82674c27b29e533f48d8267837dc2ed31ac7e393b2495b510d8738ef0f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::IceLake

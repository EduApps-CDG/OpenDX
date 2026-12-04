// OpenDX DRI stub generator SHA-256: f67f268452c6f8c7f1090d7c114731aef06f052f23df8dc098a2aae090476bcc
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::CannonLake

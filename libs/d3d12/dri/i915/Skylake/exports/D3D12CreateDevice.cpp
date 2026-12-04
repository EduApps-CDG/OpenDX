// OpenDX DRI stub generator SHA-256: 30f2b150a43f56d1b090bdd6c922178006d4934679269b61c057c7ce344789c0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::i915::Skylake

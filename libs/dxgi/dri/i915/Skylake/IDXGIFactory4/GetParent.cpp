// OpenDX DRI stub generator SHA-256: 5876fad63df955b9483076859acd6d3335a8b6bee0da5ac43dfb5ba4190d8570
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory4::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetParent(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory4Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake

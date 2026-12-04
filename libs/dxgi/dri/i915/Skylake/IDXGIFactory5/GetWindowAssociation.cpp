// OpenDX DRI stub generator SHA-256: 30841b9b93b031521a3dd8d0ecf7723b2f0aec6754800a78733185ea5ad81fed
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Skylake

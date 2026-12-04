// OpenDX DRI stub generator SHA-256: c00a2bb04598cedf5f7ade460057a404ff78537fa9058b9db03b3a7cacbba319
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory1Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::CannonLake

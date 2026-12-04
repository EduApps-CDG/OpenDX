// OpenDX DRI stub generator SHA-256: 30e489c642a7f56975a8522c7b18c51813e48bcd105b091edf12c6b2e8445848
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapter1Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::CannonLake

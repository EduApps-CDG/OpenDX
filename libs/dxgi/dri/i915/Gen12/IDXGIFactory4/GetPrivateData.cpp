// OpenDX DRI stub generator SHA-256: c27f9a53980b265d60828cb7006ea0ced2ac9ea6444657bc13587f828537b0c7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Gen12

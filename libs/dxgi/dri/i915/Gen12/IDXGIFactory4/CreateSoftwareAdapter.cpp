// OpenDX DRI stub generator SHA-256: 7dc44205e65e6144808108ceca322eddfe18a4a0edbce928ca5a6275f3a25db0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSoftwareAdapter(::IDXGIFactory4& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::CreateSoftwareAdapter(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Gen12

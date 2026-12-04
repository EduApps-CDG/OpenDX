// OpenDX DRI stub generator SHA-256: c1dc722c4c12ba13c7d98f3bed554c2a21e17cd66ac3efa941dce7c5d5f28b6b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory1::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSoftwareAdapter(::IDXGIFactory1& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory1Stub::CreateSoftwareAdapter(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake

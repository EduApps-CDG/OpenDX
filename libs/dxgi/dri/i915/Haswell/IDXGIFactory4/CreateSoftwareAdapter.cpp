// OpenDX DRI stub generator SHA-256: b96d0967ed77bf49d9a2c8bd0db707a33cdc19808745a2d94bf36c68a11a782c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory4::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSoftwareAdapter(::IDXGIFactory4& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory4Stub::CreateSoftwareAdapter(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Haswell

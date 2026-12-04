// OpenDX DRI stub generator SHA-256: 87c0705cbe550940aab0ec81fdd1d2759e6aa81dd3992e940ff1a459b6c2bc8a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory5::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory5Stub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake

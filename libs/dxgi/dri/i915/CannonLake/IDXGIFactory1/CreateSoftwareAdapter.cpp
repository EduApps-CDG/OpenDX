// OpenDX DRI stub generator SHA-256: 5b0423c12e0d3962f0b8b8e714f1424b46e6b52b5b2c8afca63aff48c16b4f40
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory1::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSoftwareAdapter(::IDXGIFactory1& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory1Stub::CreateSoftwareAdapter(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake

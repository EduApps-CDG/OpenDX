// OpenDX DRI stub generator SHA-256: 861b1e224b1a6b6bba655af78447b8261c009d1d6b3514b81eca25859356e856
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IceLake

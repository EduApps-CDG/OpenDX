// OpenDX DRI stub generator SHA-256: e3cbf310c8aa9d479e6f7e93c82865ec80a761ca83a7f5ce26211143ae44f84f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory1Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Haswell

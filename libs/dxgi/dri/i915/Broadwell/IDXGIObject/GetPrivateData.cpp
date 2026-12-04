// OpenDX DRI stub generator SHA-256: ad35f8c7458c866f84140a66616656915626fb1b07ab7e04ca2d7b17b938a879
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIObject::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIObjectStub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Broadwell

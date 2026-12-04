// OpenDX DRI stub generator SHA-256: fb46873cdd0e17f4e650d4f1081a5bd03b83d6bac93eca444602d2221e79615e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IceLake

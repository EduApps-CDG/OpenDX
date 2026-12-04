// OpenDX DRI stub generator SHA-256: 775a4547433621cb19bed11531f41b71dafde3219f46c8b36bce06dc597e6cbd
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactoryStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Skylake

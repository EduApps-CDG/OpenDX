// OpenDX DRI stub generator SHA-256: 20bf597734101875faa45713b70bddb5128d7df482f6d4cab9406597581732d6
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake

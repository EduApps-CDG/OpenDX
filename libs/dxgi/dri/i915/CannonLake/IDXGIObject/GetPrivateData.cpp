// OpenDX DRI stub generator SHA-256: 5c66bb761f68a49fee0dbdfddf9453ea1d48654cfd7f2eed4d3f8850da7938df
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIObject::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIObjectStub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::CannonLake

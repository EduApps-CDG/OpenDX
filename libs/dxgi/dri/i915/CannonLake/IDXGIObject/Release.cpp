// OpenDX DRI stub generator SHA-256: fcdd25ba6c575a2e88fbd91241cd155c9d679a492997dc61fc8b91979fd9c817
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake

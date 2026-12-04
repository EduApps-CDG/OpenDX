// OpenDX DRI stub generator SHA-256: a8c2e1575b99866c93b24f23f4d0dd2e8c8525350a9e701e188e8486fa334df0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12

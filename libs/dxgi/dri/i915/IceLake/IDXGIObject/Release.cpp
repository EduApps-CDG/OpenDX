// OpenDX DRI stub generator SHA-256: 14e3285a3bf8d7836c1e60c5ad308788e1e1c9fc3fde54f76726b32d9509aae0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake

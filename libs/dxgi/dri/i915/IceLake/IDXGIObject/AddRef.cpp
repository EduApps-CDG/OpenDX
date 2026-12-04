// OpenDX DRI stub generator SHA-256: 3a4716277f152b67ce8ea9f9f5dc6735b25c09ee5e11abe5eaf96429d0c35b61
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake

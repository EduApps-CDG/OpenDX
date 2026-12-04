// OpenDX DRI stub generator SHA-256: 6d1f015b0fd24eea971d017e35567a75e42dd58a9a1f03bde1ff25dc16d5db67
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IceLake

// OpenDX DRI stub generator SHA-256: 6a9c61463a2f006f05af9f68f832a99e4fbe7dfec694063d10b620be44dc31d3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Gen12

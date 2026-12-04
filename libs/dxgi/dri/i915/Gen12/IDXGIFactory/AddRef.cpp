// OpenDX DRI stub generator SHA-256: a1afcac3cbfa446acc3338c7feff1555e32aab1c509ad736f0a0cdb0ec964460
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Gen12

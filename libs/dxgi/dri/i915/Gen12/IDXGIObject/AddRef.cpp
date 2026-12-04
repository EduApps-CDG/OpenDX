// OpenDX DRI stub generator SHA-256: 6b2cc9b65b64aae0d1ed8c81b824f8a0e74789b95106ff77e51ffec07883a48b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Gen12

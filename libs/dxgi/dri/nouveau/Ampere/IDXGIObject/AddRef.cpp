// OpenDX DRI stub generator SHA-256: bb8bae80c60a4343b9bc59c7271488a397a1f9465c0257aec4f32c772ea104e2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

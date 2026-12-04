// OpenDX DRI stub generator SHA-256: d3e3ade4200fbce3881cef05d3f2cf1830df1f9e657b17764b1c1cb15f5fec18
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IceLake

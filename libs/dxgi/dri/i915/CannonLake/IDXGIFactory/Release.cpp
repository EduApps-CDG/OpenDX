// OpenDX DRI stub generator SHA-256: 04732ee647f310b05ac435efd53a75b0246303532a49ced9c0348404532e3d80
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake

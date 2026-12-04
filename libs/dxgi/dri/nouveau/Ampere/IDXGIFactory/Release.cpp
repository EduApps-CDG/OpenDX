// OpenDX DRI stub generator SHA-256: 0fd902911589212319a1bf7946cc556a32f12a76baa6ab5ee677c0f58a94063e
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

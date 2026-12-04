// OpenDX DRI stub generator SHA-256: 3c2eb6e60f90760f0d0daf23a1ee0216b1b7da51da2eb89f8ffc8b14fc5b0545
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace

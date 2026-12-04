// OpenDX DRI stub generator SHA-256: 90514e4e37c9b84e001f67ab84a52967eef2c0e07cb34d2af0dd3104ea833c00
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace

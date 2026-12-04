// OpenDX DRI stub generator SHA-256: 037d5c99d74d19216088ede9ec638e5bb07753a7adc51356c12f6cf702bc931b
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactoryStub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

// OpenDX DRI stub generator SHA-256: 1e4b67d82aacd9407faf94996e5dd24bfd93a4d316c9a2eade431b66e2f87ff1
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateDataInterface(::IDXGIAdapter& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapterStub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

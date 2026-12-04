// OpenDX DRI stub generator SHA-256: c2d7086e196d664c7a6573a6c19c1227338b3543774dd8b54b716417f00aa669
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateDataInterface(::IDXGIAdapter& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapterStub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc

// OpenDX DRI stub generator SHA-256: 7771a25c37f64466420417e5811247ad548a818ac9f443f09f6829297a5b9d93
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapterStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpg

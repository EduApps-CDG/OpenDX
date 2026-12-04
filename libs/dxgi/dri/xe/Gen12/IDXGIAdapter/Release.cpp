// OpenDX DRI stub generator SHA-256: bd9ed6a754598f1882dbe5219be29de5604e8cfbda329f920df791dd9f662b85
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter::Release. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12

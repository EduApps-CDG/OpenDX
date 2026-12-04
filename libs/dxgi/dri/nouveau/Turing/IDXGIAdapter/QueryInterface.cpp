// OpenDX DRI stub generator SHA-256: 66909ec3158d53c8aa96a1377448708132126d613a9e543eaed6802de6a68e58
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIAdapter::QueryInterface. */
HRESULT WINAPI IDXGIAdapterStub::QueryInterface(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing

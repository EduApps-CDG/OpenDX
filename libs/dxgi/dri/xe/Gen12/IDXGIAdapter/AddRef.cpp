// OpenDX DRI stub generator SHA-256: b3f270f9656440dd2f9ba9d1be136560fbb1fc9f5b39708c4af6c222e696cdaa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter::AddRef. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12

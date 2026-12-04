// OpenDX DRI stub generator SHA-256: cfadc3aa3591771e9f605a487b340e44583901a3737fe93dabc94f06fb890281
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter1::AddRef. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12

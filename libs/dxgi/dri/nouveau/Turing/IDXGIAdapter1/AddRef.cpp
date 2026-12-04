// OpenDX DRI stub generator SHA-256: 22ad64e8a9158c1264eda4f86b12a0eea871aad97f97e1bfeb39b239e1cd816c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIAdapter1::AddRef. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing

// OpenDX DRI stub generator SHA-256: 3525f0b87eda4f914c5a6ce115bbb8499ad82fe3aee05e764e489fe484ff2e44
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory4::Release. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing

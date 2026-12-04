// OpenDX DRI stub generator SHA-256: 09133dbd667874b5e9e08f4fa26e376430cc70d8addaacd2ecd40a52da55ecdd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain3::AddRef. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing

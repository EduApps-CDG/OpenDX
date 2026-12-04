// OpenDX DRI stub generator SHA-256: 3e04dd5b5b34983bfc36ee4bd76efbfdb75312c38c0248e59df5df7fa2c65e72
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain3::GetCurrentBackBufferIndex. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing

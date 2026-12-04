// OpenDX DRI stub generator SHA-256: b94762e6c5a87cdce602067253827cf77889fbc269abd651f53d414a08300fbb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain3::GetCurrentBackBufferIndex. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12

// OpenDX DRI stub generator SHA-256: 71aeccd0b5177518dbe56269b8a9d923432da41e7d6a0b07ec9e83e7d3fff235
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory5::Release. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing

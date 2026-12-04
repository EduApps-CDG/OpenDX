// OpenDX DRI stub generator SHA-256: 864ae84495f84a2dc0aef59cfc1fd769bd17d4d680ecf5ececc0ec4df12037ef
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory5::Release. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12

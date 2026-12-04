// OpenDX DRI stub generator SHA-256: a696cd9972b3d8ee3b792646292fbfe679b02912bb92e38621cd60ae9e63e756
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p

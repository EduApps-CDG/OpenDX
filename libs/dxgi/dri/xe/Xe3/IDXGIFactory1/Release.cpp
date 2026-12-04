// OpenDX DRI stub generator SHA-256: 0b14b77584bd9da821ff1634ea6f71d20686af1e5eb2abd1718ac7348ceb245e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3

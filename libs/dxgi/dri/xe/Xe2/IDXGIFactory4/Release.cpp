// OpenDX DRI stub generator SHA-256: 4fa70f13c85e68bb41bee439e5bc1de8185d2fc1bcbb5069d66b1ac665ef62c4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2

// OpenDX DRI stub generator SHA-256: 768f0342f84a6dc3609baea617c077fcd91837571f3c8727c1fcc32f0263c083
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2

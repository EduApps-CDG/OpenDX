// OpenDX DRI stub generator SHA-256: e4403126ccedeae63353cb44af182bfbc3246238b83f93fd3050e3f1780030a1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2

// OpenDX DRI stub generator SHA-256: 2beae59871c74a5aea386b4c99112cf35480515f985b758bec183af76949c847
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3

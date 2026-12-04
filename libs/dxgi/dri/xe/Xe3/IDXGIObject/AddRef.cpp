// OpenDX DRI stub generator SHA-256: 586e2a70a702cabac92932b21698023691ba569ea96227871d4ed5bf813df164
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3

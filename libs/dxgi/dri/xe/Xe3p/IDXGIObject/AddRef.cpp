// OpenDX DRI stub generator SHA-256: 0ee2119d65ac3cb0f90d5b540f225ede3c4bdabbf12b30db0a95a70d3175c584
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p

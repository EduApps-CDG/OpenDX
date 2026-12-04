// OpenDX DRI stub generator SHA-256: 0e00bd16dbde03b609a74d4fcf9d3bf3c22c541ed79fedd584c7b5748ecfd2a2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3

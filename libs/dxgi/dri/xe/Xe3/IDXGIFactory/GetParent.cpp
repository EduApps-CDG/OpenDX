// OpenDX DRI stub generator SHA-256: ccd5d6d048afa156d1dbea4bc134190dd3ffaea28f25832662b1fa089ad8e710
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetParent(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3

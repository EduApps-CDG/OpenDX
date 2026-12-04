// OpenDX DRI stub generator SHA-256: acc7aa6f73996a986e73442cfb4a6e375a9b51b794ee7524d81cea2d50dcab29
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetParent(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactoryStub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2

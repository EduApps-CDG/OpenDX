// OpenDX DRI stub generator SHA-256: f46270bb951430bacd0e4fe21c2bf5df75a509c616e638015a5c568a1a861ba1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe2

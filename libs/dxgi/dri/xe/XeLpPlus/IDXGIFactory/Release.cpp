// OpenDX DRI stub generator SHA-256: 6446f3d2ca9a5e9b939152f1bc8c3723a3672bad10a7e225fc51bec3e4160d12
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus

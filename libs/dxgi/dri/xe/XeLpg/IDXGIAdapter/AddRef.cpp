// OpenDX DRI stub generator SHA-256: 586583da90c94bdf68f79ccd88159b21c3c22227ff6b87b931a7febc0840167b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg

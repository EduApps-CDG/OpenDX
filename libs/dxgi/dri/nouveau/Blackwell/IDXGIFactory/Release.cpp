// OpenDX DRI stub generator SHA-256: 98e079188cc9ccd5fe57bc9c9f3eb109e092131717c84146c0daf5046b208619
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

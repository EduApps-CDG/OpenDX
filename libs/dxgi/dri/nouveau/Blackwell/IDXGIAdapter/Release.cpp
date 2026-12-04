// OpenDX DRI stub generator SHA-256: 9529b6a692baa7bfa1c2772f8d9b83546e90ee925de868b90aed7bb5d696ff69
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

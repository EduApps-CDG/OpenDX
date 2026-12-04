// OpenDX DRI stub generator SHA-256: ed79554dc6f36e3c60fe72fe4f53fc44b3533f2f06f82b883696fe8afa80b9a8
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

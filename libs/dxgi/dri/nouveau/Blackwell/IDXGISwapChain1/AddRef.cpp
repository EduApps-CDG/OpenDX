// OpenDX DRI stub generator SHA-256: de3718c29af58a3688f08206d96cf210d6582dcbc3b07313c230c8f8b8efbc83
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell

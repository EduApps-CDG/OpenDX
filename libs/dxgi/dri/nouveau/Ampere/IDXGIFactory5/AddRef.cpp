// OpenDX DRI stub generator SHA-256: 2d38e634794057d008351ab4a41cdc77717658df6183eab49461e3aa6a893cd6
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

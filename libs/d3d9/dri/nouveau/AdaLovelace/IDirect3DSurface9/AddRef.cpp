// OpenDX DRI stub generator SHA-256: b5aef5519e735db043212cdbfb8e6fe6bb794c34a4cbdbed65b1927ab73a5195
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace

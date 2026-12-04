// OpenDX DRI stub generator SHA-256: 8fc21a994cb21c3552b39794d0ce283539b391b0a89b52fe2e80c79d095488f9
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3

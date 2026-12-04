// OpenDX DRI stub generator SHA-256: 05744157bade2ea08852c8d3e8808092cebac492daaa7bce88cadcd6a204fd5b
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere

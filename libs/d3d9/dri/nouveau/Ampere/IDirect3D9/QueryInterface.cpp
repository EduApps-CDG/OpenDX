// OpenDX DRI stub generator SHA-256: d4e90d77ab0d149fa4cb6a1af57d4c382aa38e836e2b0e562ed5ebb8a33aabf7
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3D9Stub::QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::nouveau::Ampere

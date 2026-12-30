// OpenDX DRI stub generator SHA-256: 9fa944f067d18a52ab9585c5bc2fe24105371d952fd6d498af0537590a11f59b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3D9::CheckDeviceType to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceType(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, D3DFORMAT backbuffer, bool windowed) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3D9Stub::CheckDeviceType(receiver, adapter, type, display, backbuffer, windowed);
}

} // namespace odx::dri::d3d9::i915::CannonLake

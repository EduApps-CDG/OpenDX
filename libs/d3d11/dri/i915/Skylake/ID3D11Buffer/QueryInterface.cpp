// OpenDX DRI stub generator SHA-256: 257970c0df5b3dce1b513e28b16784fcb0e5fb688e26c5a26f4d7d7db78b4bc2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Buffer::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::QueryInterface(::ID3D11Buffer& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11BufferStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Skylake

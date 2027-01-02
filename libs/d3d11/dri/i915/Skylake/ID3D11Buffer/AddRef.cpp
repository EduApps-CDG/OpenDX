// OpenDX DRI stub generator SHA-256: 06d1172ebfc5edc24f02abba247d7aa5674eb24d61d2987476acf2633c61e679
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake

// OpenDX DRI stub generator SHA-256: 97c8c17a25ff732bc73cdbdb17f8c0b93d1807f7a2ba4e188459e045126e541a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell

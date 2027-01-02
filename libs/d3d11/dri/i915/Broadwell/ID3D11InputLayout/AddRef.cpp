// OpenDX DRI stub generator SHA-256: b207cbb66082fd725b977bf5761e738dda1131c45d9f6346c5e4ce5ee0f131db
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell

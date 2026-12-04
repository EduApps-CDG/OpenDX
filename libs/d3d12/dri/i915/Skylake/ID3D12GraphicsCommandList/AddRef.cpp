// OpenDX DRI stub generator SHA-256: dbc6b8e3fe4f37914d77e90826ec9ba64a14a9c1879db5e1a086480f24f80dff
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake

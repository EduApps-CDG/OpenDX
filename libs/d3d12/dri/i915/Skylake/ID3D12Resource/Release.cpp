// OpenDX DRI stub generator SHA-256: f10a888c9cbb18e4f070019ccf5effcdba89d77fd6410b7799e9034456df3edb
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake

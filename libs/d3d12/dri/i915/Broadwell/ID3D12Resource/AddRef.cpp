// OpenDX DRI stub generator SHA-256: 31c30fa325cb4642f2ef6eee80709fb35bc0f3edb885d7c9d544fe0e237394e4
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell

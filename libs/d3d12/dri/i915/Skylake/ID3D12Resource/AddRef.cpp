// OpenDX DRI stub generator SHA-256: ca0781142ea75e3f4be0ee9fb862ae329820a3607e27ba7c21f6d1c2af34c268
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake

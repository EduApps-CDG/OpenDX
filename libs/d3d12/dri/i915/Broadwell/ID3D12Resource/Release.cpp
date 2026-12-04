// OpenDX DRI stub generator SHA-256: 9ba1aa4dc7beed1d1a53919d650b55b41a519541d4584a087312f566e122db19
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell

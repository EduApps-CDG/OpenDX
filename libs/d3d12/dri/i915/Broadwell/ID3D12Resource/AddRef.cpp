// OpenDX DRI stub generator SHA-256: 1da524bf57b82e860f460ed89911721094da37cb3132a39f5f7d362e4135f368
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell

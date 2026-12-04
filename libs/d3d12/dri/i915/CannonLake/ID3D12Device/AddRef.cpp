// OpenDX DRI stub generator SHA-256: 0b7233c7aab391a9958d061b56877d4364130fcc3810bfdc917fd8b9cee73b4a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake

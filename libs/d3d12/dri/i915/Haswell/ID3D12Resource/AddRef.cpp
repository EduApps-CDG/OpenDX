// OpenDX DRI stub generator SHA-256: 9d788a7ad25df572d45c8bb6c73ef60ee2cca6040d6503664d0642ecfcfac8ea
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell

// OpenDX DRI stub generator SHA-256: d45c58d27b06fc964d502906a10bbdf212921190a702642cab72e5c26192683f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace

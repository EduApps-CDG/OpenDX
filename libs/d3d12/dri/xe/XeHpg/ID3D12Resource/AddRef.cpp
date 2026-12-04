// OpenDX DRI stub generator SHA-256: f6ad0ca4fb6b880149b24c8a7aebc45a247234bbe9a16a4a7dc9ff501f416663
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg

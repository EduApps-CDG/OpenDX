// OpenDX DRI stub generator SHA-256: 308eee47f6643f2ce30e9b39883c0e46cebaf34a8d45fff463714392267be9d3
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus

// OpenDX DRI stub generator SHA-256: b1e46ec76b8836a24ed736317f56e77665ed7a145a5bfcc14d548e14a07bc139
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p

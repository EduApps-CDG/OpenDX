// OpenDX DRI stub generator SHA-256: 379c247ddabc5518a8852ea5e18e84a30ceac5dd5f244cef5f009f218f5f96c9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3

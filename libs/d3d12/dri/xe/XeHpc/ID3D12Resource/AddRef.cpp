// OpenDX DRI stub generator SHA-256: 272fa73821eb2bf311208df764ee10804afb419fd74e63db04f555dd2aa7aefb
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc

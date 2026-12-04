// OpenDX DRI stub generator SHA-256: e22ae4008325e8a286dd50f3052eda662ae64e2c54ea817025e75c3938c76e4e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p

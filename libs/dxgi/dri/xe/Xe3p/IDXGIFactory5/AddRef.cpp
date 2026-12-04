// OpenDX DRI stub generator SHA-256: 9ea554301110860c3c154690e6b00960d0456d4ba6f6a92c94e0faf306725fcd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p

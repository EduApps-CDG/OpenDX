// OpenDX DRI stub generator SHA-256: 409d569536abfc494bddabeedf571e8d0e10adff169eda898331df0f494241b5
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3

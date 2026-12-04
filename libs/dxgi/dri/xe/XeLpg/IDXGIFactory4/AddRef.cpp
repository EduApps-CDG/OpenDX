// OpenDX DRI stub generator SHA-256: ce93717572d3d56212074ed195b74f33639b118e58b33162fc3a1f365cb0dd39
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg

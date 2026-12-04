// OpenDX DRI stub generator SHA-256: 2b0f27fb712ecb97b84cb758b4a31b6867dfc3af309cf8422fe84b21194180c8
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IceLake

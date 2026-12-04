// OpenDX DRI stub generator SHA-256: fb25340e87b276a6304e59fa5b2891e00063482fee8c2614f66c893b78ece965
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

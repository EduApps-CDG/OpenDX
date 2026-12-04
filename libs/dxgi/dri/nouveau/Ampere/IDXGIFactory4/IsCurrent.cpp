// OpenDX DRI stub generator SHA-256: 1b42f93ec9fa5eb2bebcd328f39367acadd45b5835291f72252dadb88ea1edc8
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

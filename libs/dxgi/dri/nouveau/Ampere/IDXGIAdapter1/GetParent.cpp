// OpenDX DRI stub generator SHA-256: 213c073655f1028e8bc33e4eee98f895075b6ea3c407380af2ccfb0785820568
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapter1Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere

// OpenDX DRI stub generator SHA-256: 97815d439ded1c96633a150ae7f4220b971f97236b51ec3581d3cbdc09b9a9fc
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetParent(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory1Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p

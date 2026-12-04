// OpenDX DRI stub generator SHA-256: d16515d8210513f7866001df4457318e7461126e7bdae095e49571f1c4ab0421
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory4::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSoftwareAdapter(::IDXGIFactory4& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory4Stub::CreateSoftwareAdapter(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p

// OpenDX DRI stub generator SHA-256: 039d77f9cccc5c22814298187eb3992528d974a97e1b91b68bdadea8266255a2
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3

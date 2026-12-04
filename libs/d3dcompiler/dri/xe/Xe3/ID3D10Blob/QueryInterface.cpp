// OpenDX DRI stub generator SHA-256: 60d80905c91b54a5102e298d283641877d2b60c4e156babc07e544c9463e7a91
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3D10BlobStub::QueryInterface(native, iid, output);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3

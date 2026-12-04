// OpenDX DRI stub generator SHA-256: 3f058d57d5d6c2b90e3e18c82a52e12b1353e66f45bc1439e457499809fcbd44
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3dcommon.h>
#include <d3dcompiler.h>

namespace odx::dri::d3dcompiler::generic {

/** Defines the native SDK operations required for ID3D10Blob. */
class ID3D10BlobContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D10BlobContract() = default;
    /** Defines the ID3D10Blob::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) = 0;
    /** Defines the ID3D10Blob::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D10Blob& receiver) = 0;
    /** Defines the ID3D10Blob::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D10Blob& receiver) = 0;
    /** Defines the ID3D10Blob::GetBufferPointer operation for the backend. */
    public:virtual void * WINAPI GetBufferPointer(::ID3D10Blob& receiver) = 0;
    /** Defines the ID3D10Blob::GetBufferSize operation for the backend. */
    public:virtual unsigned long WINAPI GetBufferSize(::ID3D10Blob& receiver) = 0;
};

} // namespace odx::dri::d3dcompiler::generic

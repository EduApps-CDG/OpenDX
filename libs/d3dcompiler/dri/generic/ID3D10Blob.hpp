// OpenDX DRI stub generator SHA-256: 8097b7d3f5a2c2ec4c5f7ef785d4f893a303990f2f168f7fb9c7953012a4fc34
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
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** output) = 0;
    /** Defines the ID3D10Blob::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D10Blob::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the ID3D10Blob::GetBufferPointer operation for the backend. */
    public:virtual void * WINAPI GetBufferPointer(::odx::dri::NativeCall<void *> native) = 0;
    /** Defines the ID3D10Blob::GetBufferSize operation for the backend. */
    public:virtual unsigned long WINAPI GetBufferSize(::odx::dri::NativeCall<unsigned long> native) = 0;
};

} // namespace odx::dri::d3dcompiler::generic

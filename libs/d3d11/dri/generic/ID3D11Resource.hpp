// OpenDX DRI stub generator SHA-256: 49ace60f86fd8789954cc2afa8d834a3c58ece985b60866aac5d7d892c7105c9
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11Resource. */
class ID3D11ResourceContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11ResourceContract() = default;
    /** Defines the ID3D11Resource::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11Resource& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11Resource::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11Resource& receiver) = 0;
    /** Defines the ID3D11Resource::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11Resource& receiver) = 0;
    /** Defines the ID3D11Resource::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11Resource::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11Resource::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11Resource::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11Resource& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11Resource::GetType operation for the backend. */
    public:virtual void WINAPI GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) = 0;
    /** Defines the ID3D11Resource::SetEvictionPriority operation for the backend. */
    public:virtual void WINAPI SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) = 0;
    /** Defines the ID3D11Resource::GetEvictionPriority operation for the backend. */
    public:virtual unsigned int WINAPI GetEvictionPriority(::ID3D11Resource& receiver) = 0;
};

} // namespace odx::dri::d3d11::generic

// OpenDX DRI stub generator SHA-256: fab28b60c05dd4ef182f990a738701781c4f12ff1d0c26a657f9374300bea78a
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11Texture2D. */
class ID3D11Texture2DContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11Texture2DContract() = default;
    /** Defines the ID3D11Texture2D::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11Texture2D& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11Texture2D::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11Texture2D& receiver) = 0;
    /** Defines the ID3D11Texture2D::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11Texture2D& receiver) = 0;
    /** Defines the ID3D11Texture2D::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11Texture2D::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11Texture2D::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11Texture2D::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11Texture2D& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11Texture2D::GetType operation for the backend. */
    public:virtual void WINAPI GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) = 0;
    /** Defines the ID3D11Texture2D::SetEvictionPriority operation for the backend. */
    public:virtual void WINAPI SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) = 0;
    /** Defines the ID3D11Texture2D::GetEvictionPriority operation for the backend. */
    public:virtual unsigned int WINAPI GetEvictionPriority(::ID3D11Texture2D& receiver) = 0;
    /** Defines the ID3D11Texture2D::GetDesc operation for the backend. */
    public:virtual void WINAPI GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) = 0;
};

} // namespace odx::dri::d3d11::generic

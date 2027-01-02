// OpenDX DRI stub generator SHA-256: ea4c5f7e8fbfa3e41a78744b5db7aac459fd1086e5f077fac074d56c0652c7c6
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11Buffer. */
class ID3D11BufferContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11BufferContract() = default;
    /** Defines the ID3D11Buffer::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11Buffer& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11Buffer::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11Buffer& receiver) = 0;
    /** Defines the ID3D11Buffer::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11Buffer& receiver) = 0;
    /** Defines the ID3D11Buffer::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11Buffer::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11Buffer::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11Buffer::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11Buffer& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11Buffer::GetType operation for the backend. */
    public:virtual void WINAPI GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) = 0;
    /** Defines the ID3D11Buffer::SetEvictionPriority operation for the backend. */
    public:virtual void WINAPI SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) = 0;
    /** Defines the ID3D11Buffer::GetEvictionPriority operation for the backend. */
    public:virtual unsigned int WINAPI GetEvictionPriority(::ID3D11Buffer& receiver) = 0;
    /** Defines the ID3D11Buffer::GetDesc operation for the backend. */
    public:virtual void WINAPI GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) = 0;
};

} // namespace odx::dri::d3d11::generic

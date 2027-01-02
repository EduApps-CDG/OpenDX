// OpenDX DRI stub generator SHA-256: 6aab05115879bc02697efdaaeb9a128151313982a7fbea41b17b1c784314ab3f
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11ShaderResourceView. */
class ID3D11ShaderResourceViewContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11ShaderResourceViewContract() = default;
    /** Defines the ID3D11ShaderResourceView::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11ShaderResourceView& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11ShaderResourceView::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11ShaderResourceView& receiver) = 0;
    /** Defines the ID3D11ShaderResourceView::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11ShaderResourceView& receiver) = 0;
    /** Defines the ID3D11ShaderResourceView::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11ShaderResourceView::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11ShaderResourceView::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11ShaderResourceView::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11ShaderResourceView& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11ShaderResourceView::GetResource operation for the backend. */
    public:virtual void WINAPI GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) = 0;
    /** Defines the ID3D11ShaderResourceView::GetDesc operation for the backend. */
    public:virtual void WINAPI GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) = 0;
};

} // namespace odx::dri::d3d11::generic

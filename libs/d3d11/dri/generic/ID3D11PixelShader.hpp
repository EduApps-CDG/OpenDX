// OpenDX DRI stub generator SHA-256: e6a85a103d6b59e8def6a5ee88ced2a9606cd5866ed71b6c1666700d6196b6df
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11PixelShader. */
class ID3D11PixelShaderContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11PixelShaderContract() = default;
    /** Defines the ID3D11PixelShader::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11PixelShader& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11PixelShader::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11PixelShader& receiver) = 0;
    /** Defines the ID3D11PixelShader::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11PixelShader& receiver) = 0;
    /** Defines the ID3D11PixelShader::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11PixelShader::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11PixelShader::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11PixelShader::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11PixelShader& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
};

} // namespace odx::dri::d3d11::generic

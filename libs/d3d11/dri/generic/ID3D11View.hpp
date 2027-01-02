// OpenDX DRI stub generator SHA-256: 38919a4fffd0a454c982896be09259d147fdfc97ac7a062c0a6cdc7b79e0cae8
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11View. */
class ID3D11ViewContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11ViewContract() = default;
    /** Defines the ID3D11View::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11View& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11View::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11View& receiver) = 0;
    /** Defines the ID3D11View::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11View& receiver) = 0;
    /** Defines the ID3D11View::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11View::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11View::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11View::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11View& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
    /** Defines the ID3D11View::GetResource operation for the backend. */
    public:virtual void WINAPI GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) = 0;
};

} // namespace odx::dri::d3d11::generic

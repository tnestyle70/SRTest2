#pragma once

#include "CBase.h"
#include "CGraphicDev.h"
#include "CTimerMgr.h"
#include "CFrameMgr.h"
#include "CManagement.h"

//namespace Engine
//{
//	class CManagement;
//}


class CMainApp : public CBase
{
	// 생성자, 소멸자
private:
	explicit CMainApp();
	virtual ~CMainApp();

public:
	HRESULT			Ready_MainApp();
	int			Update_MainApp(const float& fTimeDelta);
	void		LateUpdate_MainApp(const float& fTimeDelta);
	void		Render_MainApp();

private:
	HRESULT		Ready_DefaultSetting(LPDIRECT3DDEVICE9* ppGraphicDev);
	HRESULT		Ready_Scene(LPDIRECT3DDEVICE9 pGraphicDev);

private:
	Engine::CGraphicDev*	m_pDeviceClass;
	Engine::CManagement*	m_pManagementClass;
	LPDIRECT3DDEVICE9		m_pGraphicDev;

public:
	static CMainApp* Create();

private:
	virtual void	Free();

	
};

//1. 평면의 방정식을 이용하여 키보드 입력 시 지형을 타는 플레이어 상태를 만들어라.

// ax + by + cz + d = 0

// D3DXPLANE		Plane;
// D3DXPlaneFromPoints();

// 2. 마우스를 이용하여 ray 충돌을 구현하라
// D3DXIntersectTri();
//
// Group: OnlineFriendsManager
// Total functions: 4
//

//----- (00000000003FED5C) ----------------------------------------------------
// Alternative name is '_ZN20OnlineFriendsManagerC1Ev'
__int64 __fastcall OnlineFriendsManager::OnlineFriendsManager(__int64 result)
{
  _BYTE *v1; // x8

  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 22) = 0;
  *result = off_D6A8C8;
  v1 = SessionStatics::sm_pInstance;
  if ( *SessionStatics::sm_pInstance )
    *(result + 28) = 1;
  *v1 = 1;
  return result;
}
// D6A8C8: using guessed type void (__fastcall *off_D6A8C8[2])(OnlineFriendsManager *__hidden this);
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (0000000000539300) ----------------------------------------------------
void __fastcall OnlineFriendsManager::update(__int64 a1, float a2)
{
  float v3; // s8
  int v4; // w22
  __int64 v5; // x20
  int v6; // w8
  _QWORD *v7; // x0
  __int64 v8; // x8
  _DWORD *v9; // x20
  __int64 v10; // x19
  __int64 v11; // x0
  void *v12; // x0
  __int64 v13; // x20

  *(a1 + 24) = *(a1 + 24) + a2;
  HomeMode::getInstance();
  if ( !HomeMode::getPlayerAvatar() )
    return;
  if ( !*(a1 + 28) )
  {
    v3 = *(a1 + 24);
    if ( v3 < *(LogicDataTables::getClientGlobals() + 1436) )
      return;
  }
  FriendsManager::requestFriendsdata(FriendsManager::sm_pInstance);
  v4 = *(a1 + 29);
  if ( !*(a1 + 29) && *(FriendsManager::sm_pInstance + 72) )
  {
    v5 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v5 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v5);
      AllianceManager::sm_pInstance = v5;
    }
    if ( *(a1 + 8) < *(v5 + 100) )
    {
      *(a1 + 8) = *(v5 + 100);
      goto LABEL_14;
    }
    if ( FriendsManager::sm_pInstance )
    {
      v6 = *(FriendsManager::sm_pInstance + 68);
      if ( *(a1 + 12) < v6 )
      {
        *(a1 + 12) = v6;
        goto LABEL_14;
      }
    }
  }
  if ( v4 )
  {
LABEL_14:
    *(a1 + 29) = 0;
    v7 = AllianceManager::compileListOfOnlinePlayers(0);
    v8 = *(v7 + 3);
    *(a1 + 20) = v8;
    if ( v7 )
    {
      v9 = v7;
      if ( v8 >= 1 )
      {
        do
        {
          v10 = v8 - 1;
          v11 = *(*v9 + 8 * v8 - 8);
          if ( v11 )
            (*(*v11 + 8LL))(v11);
          v8 = v10;
        }
        while ( v10 > 0 );
      }
      v12 = *v9;
      v9[3] = 0;
      if ( v12 )
        ___ZdaPv(v12);
      ___ZdlPv(v9);
    }
    return;
  }
  v13 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v13 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v13);
    AllianceManager::sm_pInstance = v13;
  }
  if ( *(v13 + 8) && *(a1 + 16) < *(v13 + 104) )
  {
    *(a1 + 16) = *(v13 + 104);
    goto LABEL_14;
  }
}
// 5D0E40: using guessed type _QWORD FriendsManager::requestFriendsdata(FriendsManager *__hidden this);
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000006E520C) ----------------------------------------------------
// Alternative name is '_ZN20OnlineFriendsManagerD1Ev'
_QWORD *__fastcall OnlineFriendsManager::~OnlineFriendsManager(_QWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  *result = off_D6A8C8;
  *(result + 22) = 0;
  return result;
}
// D6A8C8: using guessed type void (__fastcall *off_D6A8C8[2])(OnlineFriendsManager *__hidden this);

//----- (000000000070CA54) ----------------------------------------------------
void __fastcall OnlineFriendsManager::refreshPlayers(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x8
  _DWORD *v4; // x19
  __int64 v5; // x20
  __int64 v6; // x0
  void *v7; // x0

  v2 = AllianceManager::compileListOfOnlinePlayers(0);
  v3 = *(v2 + 3);
  *(a1 + 20) = v3;
  if ( v2 )
  {
    v4 = v2;
    if ( v3 >= 1 )
    {
      do
      {
        v5 = v3 - 1;
        v6 = *(*v4 + 8 * v3 - 8);
        if ( v6 )
          (*(*v6 + 8LL))(v6);
        v3 = v5;
      }
      while ( v5 > 0 );
    }
    v7 = *v4;
    v4[3] = 0;
    if ( v7 )
      ___ZdaPv(v7);
    ___ZdlPv(v4);
  }
}

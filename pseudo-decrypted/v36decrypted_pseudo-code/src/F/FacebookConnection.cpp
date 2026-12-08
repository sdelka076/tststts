//
// Group: FacebookConnection
// Total functions: 10
//

//----- (0000000000220730) ----------------------------------------------------
void __fastcall FacebookConnection::requestUserInfo(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::NativeFacebookManager::jniRequestUserInfo(a2);
}

//----- (0000000000232D14) ----------------------------------------------------
void __fastcall FacebookConnection::deleteRequest(__int64 a1, _DWORD *a2)
{
  if ( *a2 )
    titan::com::supercell::titan::NativeFacebookManager::jniDeleteAppRequest(a2);
}

//----- (000000000025A9E0) ----------------------------------------------------
void __fastcall FacebookConnection::appRequestDialog(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  titan::com::supercell::titan::NativeFacebookManager::jniAppRequestDialog(a2, a3, a4, a5);
}

//----- (00000000002B2918) ----------------------------------------------------
void __fastcall FacebookConnection::linkStatistics(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::NativeFacebookManager::jniLinkStatistics(a2);
}

//----- (000000000043AD08) ----------------------------------------------------
void __fastcall FacebookConnection::feedDialog(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  titan::com::supercell::titan::NativeFacebookManager::jniFeedDialog(a2, a3, a4, a5, a6);
}

//----- (0000000000481C18) ----------------------------------------------------
void __fastcall FacebookConnection::setListener(__int64 a1, __int64 a2)
{
  g_facebookListener = a2;
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (0000000000487984) ----------------------------------------------------
// Alternative name is '_ZN18FacebookConnectionC1EPKc'
void __fastcall FacebookConnection::FacebookConnection(_QWORD *a1, char *a2)
{
  _BYTE v2[16]; // [xsp+0h] [xbp-10h] BYREF

  *a1 = 0;
  String::String(v2, a2);
  titan::com::supercell::titan::NativeFacebookManager::jniInit(v2);
  g_facebookListener = 0;
  String::~String(v2);
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (0000000000565024) ----------------------------------------------------
__int64 FacebookConnection::handleURL()
{
  return 0;
}

//----- (000000000061D9EC) ----------------------------------------------------
// Alternative name is '_ZN18FacebookConnectionD1Ev'
_QWORD *__fastcall FacebookConnection::~FacebookConnection(_QWORD *result)
{
  g_facebookListener = 0;
  *result = 0;
  return result;
}
// 11F7340: using guessed type __int64 g_facebookListener;

//----- (00000000007056F0) ----------------------------------------------------
void __fastcall FacebookConnection::like(__int64 a1, __int64 a2)
{
  titan::com::supercell::titan::NativeFacebookManager::jniLike(a2);
}

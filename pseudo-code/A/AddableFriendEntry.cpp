//
// Group: AddableFriendEntry
// Total functions: 20
//

//----- (000000000029FF3C) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::setName(__int64 result, __int64 a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (00000000003F38A8) ----------------------------------------------------
_QWORD *__fastcall AddableFriendEntry::setAvatarId(_QWORD *result, _QWORD *a2)
{
  *result = *a2;
  return result;
}

//----- (00000000003F3CA4) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::getOrigin(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000003FCA84) ----------------------------------------------------
_DWORD *__fastcall AddableFriendEntry::getAvatarId(int *a1)
{
  _DWORD *v2; // x0
  int v3; // w1
  int v4; // w2
  _DWORD *v5; // x19

  v2 = ___Znwm(8u);
  v3 = *a1;
  v4 = a1[1];
  v5 = v2;
  LogicLong::LogicLong(v2, v3, v4);
  return v5;
}

//----- (0000000000419D80) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, *a1);
  (*(*a2 + 72LL))(a2, a1[1]);
  (*(*a2 + 56LL))(a2, *(a1 + 3));
  (*(*a2 + 72LL))(a2, a1[8]);
  (*(*a2 + 56LL))(a2, *(a1 + 1));
  return (*(*a2 + 56LL))(a2, *(a1 + 2));
}

//----- (000000000042C6B4) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::getAvatarIdHigherInt(unsigned int *a1)
{
  return *a1;
}

//----- (0000000000496B80) ----------------------------------------------------
_DWORD *__fastcall AddableFriendEntry::setAvatarId(_DWORD *result, int a2, int a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}

//----- (0000000000507938) ----------------------------------------------------
// Alternative name is '_ZN18AddableFriendEntryC1Ei'
long double __fastcall AddableFriendEntry::AddableFriendEntry(__int64 a1)
{
  long double result; // q0

  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000052C270) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::removeFacebookId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  *(a1 + 8) = 0;
  return v1;
}

//----- (0000000000540840) ----------------------------------------------------
long double __fastcall AddableFriendEntry::destruct(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20
  void *v4; // x20
  long double result; // q0

  v1 = *(a1 + 24);
  if ( v1 )
  {
    String::~String(*(a1 + 24));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 8);
  *(a1 + 24) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000058F924) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 216LL))(a2);
  *(a1 + 4) = (*(*a2 + 216LL))(a2);
  *(a1 + 24) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 32) = (*(*a2 + 216LL))(a2);
  *(a1 + 8) = (*(*a2 + 176LL))(a2, 900000);
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 16) = result;
  return result;
}

//----- (00000000005C66B4) ----------------------------------------------------
bool __fastcall AddableFriendEntry::equals(_DWORD *a1, _DWORD *a2)
{
  if ( a1 == a2 )
    return 1;
  if ( *a1 == *a2 )
    return a1[1] == a2[1];
  return 0;
}

//----- (00000000005D42FC) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::removeName(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 24);
  *(a1 + 24) = 0;
  return v1;
}

//----- (00000000005F0A6C) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::removeGameCenterId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 16);
  *(a1 + 16) = 0;
  return v1;
}

//----- (000000000063F470) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::hashCode(_DWORD *a1)
{
  return (31 * *a1 + a1[1]);
}

//----- (000000000065D688) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::getAvatarIdLowerInt(__int64 a1)
{
  return *(a1 + 4);
}

//----- (00000000006BD1A8) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::setFacebookId(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (00000000006E47A8) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::setGameCenterId(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (00000000007CAE8C) ----------------------------------------------------
__int64 __fastcall AddableFriendEntry::setOrigin(__int64 result, int a2)
{
  *(result + 32) = a2;
  return result;
}

//----- (00000000008D3F54) ----------------------------------------------------
// Alternative name is '_ZN18AddableFriendEntryC1Ev'
long double __fastcall AddableFriendEntry::AddableFriendEntry(__int64 a1)
{
  long double result; // q0

  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

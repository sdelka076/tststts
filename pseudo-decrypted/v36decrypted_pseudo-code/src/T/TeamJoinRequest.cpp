//
// Group: TeamJoinRequest
// Total functions: 4
//

//----- (000000000027A9C0) ----------------------------------------------------
void __fastcall TeamJoinRequest::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0
  __int64 v4; // x0
  void *v5; // x20

  v2 = *a1;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 8);
  *a1 = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v4 )
  {
    FriendEntry::destruct(v4);
    v5 = *(a1 + 16);
    if ( v5 )
    {
      String::~String(v5 + 128);
      ___ZdlPv(v5);
    }
    *(a1 + 16) = 0;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
}

//----- (0000000000281300) ----------------------------------------------------
unsigned int *__fastcall TeamJoinRequest::encode(_QWORD *a1, __int64 a2)
{
  (*(*a2 + 152LL))(a2, *a1);
  (*(*a2 + 152LL))(a2, a1[1]);
  return FriendEntry::encode(a1[2], a2);
}

//----- (00000000005F5C7C) ----------------------------------------------------
// Alternative name is '_ZN15TeamJoinRequestC1Ev'
_QWORD *__fastcall TeamJoinRequest::TeamJoinRequest(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  result[2] = 0;
  return result;
}

//----- (00000000006CA154) ----------------------------------------------------
__int64 __fastcall TeamJoinRequest::decode(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21

  *a1 = (*(*a2 + 272LL))(a2);
  a1[1] = (*(*a2 + 272LL))(a2);
  v4 = ___Znwm(0x98u);
  FriendEntry::FriendEntry(v4);
  a1[2] = v4;
  return FriendEntry::decode(v4, a2);
}

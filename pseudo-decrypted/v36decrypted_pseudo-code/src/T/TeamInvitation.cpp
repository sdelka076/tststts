//
// Group: TeamInvitation
// Total functions: 4
//

//----- (000000000027B558) ----------------------------------------------------
unsigned int *__fastcall TeamInvitation::encode(_QWORD *a1, __int64 a2)
{
  (*(*a2 + 152LL))(a2, *a1);
  return FriendEntry::encode(a1[1], a2);
}

//----- (0000000000543830) ----------------------------------------------------
// Alternative name is '_ZN14TeamInvitationC1Ev'
_QWORD *__fastcall TeamInvitation::TeamInvitation(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (00000000008DF164) ----------------------------------------------------
__int64 __fastcall TeamInvitation::decode(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21

  *a1 = (*(*a2 + 272LL))(a2);
  v4 = ___Znwm(0x98u);
  FriendEntry::FriendEntry(v4);
  a1[1] = v4;
  return FriendEntry::decode(v4, a2);
}

//----- (000000000094BAA8) ----------------------------------------------------
void __fastcall TeamInvitation::destruct(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  void *v4; // x20

  v2 = *a1;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 8);
  *a1 = 0;
  if ( v3 )
  {
    FriendEntry::destruct(v3);
    v4 = *(a1 + 8);
    if ( v4 )
    {
      String::~String(v4 + 128);
      ___ZdlPv(v4);
    }
    *(a1 + 8) = 0;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
}

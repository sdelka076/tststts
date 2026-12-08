//
// Group: AvatarStreamEntry
// Total functions: 19
//

//----- (00000000001AFE58) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::getSenderLevel(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000001CFF70) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::getSenderAvatarId(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000003F8140) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 8) = (*(*a2 + 272LL))(a2);
  *(a1 + 16) = (*(*a2 + 272LL))(a2);
  *(a1 + 24) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = (*(*a2 + 208LL))(a2) & 1;
  result = (*(*a2 + 208LL))(a2);
  *(a1 + 41) = result & 1;
  return result;
}

//----- (00000000003FE820) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 152LL))(a2, *(a1 + 8));
  (*(*a2 + 152LL))(a2, *(a1 + 16));
  (*(*a2 + 56LL))(a2, *(a1 + 24));
  (*(*a2 + 128LL))(a2, *(a1 + 32));
  (*(*a2 + 128LL))(a2, *(a1 + 36));
  (*(*a2 + 64LL))(a2, *(a1 + 40));
  return (*(*a2 + 64LL))(a2, *(a1 + 41));
}

//----- (0000000000445754) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::setSenderName(__int64 result, __int64 a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (000000000046918C) ----------------------------------------------------
__int64 AvatarStreamEntry::isDismissed()
{
  return 1;
}

//----- (0000000000483CA0) ----------------------------------------------------
long double __fastcall AvatarStreamEntry::AvatarStreamEntry(__int64 a1)
{
  long double result; // q0

  *a1 = off_D37480;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 256;
  *&result = 0u;
  return result;
}
// D37480: using guessed type void (__fastcall *off_D37480[2])(AvatarStreamEntry *__hidden this);

//----- (00000000004960A4) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::setSenderLevel(__int64 result, int a2)
{
  *(result + 32) = a2;
  return result;
}

//----- (00000000005ED658) ----------------------------------------------------
long double __fastcall AvatarStreamEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x0
  long double result; // q0

  v2 = *(a1 + 16);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 24);
  *(a1 + 16) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 8);
  *(a1 + 24) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  *(a1 + 41) = 1;
  *(a1 + 40) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000616554) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::setAgeSeconds(__int64 result, int a2)
{
  *(result + 36) = a2;
  return result;
}

//----- (0000000000660E1C) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::isRemoved(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000663BA0) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::setId(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (000000000069D9E0) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::setIsNew(__int64 result, char a2)
{
  *(result + 41) = a2 & 1;
  return result;
}

//----- (0000000000744F3C) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::setRemoved(__int64 result)
{
  *(result + 40) = 1;
  return result;
}

//----- (00000000007C4900) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::getSenderName(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000007DB454) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::getAgeSeconds(__int64 a1)
{
  return *(a1 + 36);
}

//----- (000000000085B0B4) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::isNew(__int64 a1)
{
  return *(a1 + 41);
}

//----- (0000000000876A78) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::getId(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000893AD4) ----------------------------------------------------
__int64 __fastcall AvatarStreamEntry::setSenderAvatarId(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

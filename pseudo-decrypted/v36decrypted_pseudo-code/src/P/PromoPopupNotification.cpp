//
// Group: PromoPopupNotification
// Total functions: 9
//

//----- (00000000001C047C) ----------------------------------------------------
__int64 __fastcall PromoPopupNotification::clone(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 v4; // x8

  v2 = ___Znwm(0x70u);
  ByteStream::ByteStream(v2, 0);
  (*(*a1 + 24LL))(a1, v2);
  ByteStream::resetOffset(v2);
  v3 = ___Znwm(0x68u);
  BaseNotification::BaseNotification(v3);
  *v3 = off_D64990;
  String::String((v3 + 88));
  *(v3 + 80) = 0;
  *(v3 + 48) = 0u;
  *(v3 + 64) = 0u;
  String::operator=(v3 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12071);
  v4 = *v3;
  *(v3 + 80) = 0;
  (*(v4 + 32))(v3, v2);
  (*(*v2 + 16LL))(v2);
  (*(*v2 + 8LL))(v2);
  return v3;
}
// D64990: using guessed type void (__fastcall *off_D64990[2])(PromoPopupNotification *__hidden this);

//----- (00000000003F5A90) ----------------------------------------------------
__int64 __fastcall PromoPopupNotification::destruct(__int64 a1)
{
  _DWORD *v2; // x0
  void **v3; // x21
  void *v4; // x20
  _DWORD *v5; // x0
  void *v6; // x20
  _DWORD *v7; // x0
  void *v8; // x20
  __int64 v9; // x0
  void *v10; // x20

  BaseNotification::destruct(a1);
  v3 = (a1 + 48);
  v2 = *(a1 + 48);
  if ( v2 )
  {
    ChronosTextEntry::destruct(v2);
    v4 = *v3;
    if ( *v3 )
    {
      String::~String(v4 + 8);
      ___ZdlPv(v4);
    }
    *v3 = 0;
  }
  v5 = *(a1 + 56);
  if ( v5 )
  {
    ChronosTextEntry::destruct(v5);
    v6 = *(a1 + 56);
    if ( v6 )
    {
      String::~String(v6 + 8);
      ___ZdlPv(v6);
    }
    *(a1 + 56) = 0;
  }
  v7 = *(a1 + 64);
  if ( v7 )
  {
    ChronosTextEntry::destruct(v7);
    v8 = *(a1 + 64);
    if ( v8 )
    {
      String::~String(v8 + 8);
      ___ZdlPv(v8);
    }
    *(a1 + 64) = 0;
  }
  v9 = *(a1 + 72);
  if ( v9 )
  {
    ChronosFileEntry::destruct(v9);
    v10 = *(a1 + 72);
    if ( v10 )
    {
      String::~String(v10 + 16);
      String::~String(v10);
      ___ZdlPv(v10);
    }
    *(a1 + 72) = 0;
  }
  *(a1 + 80) = 0;
  *v3 = 0u;
  *(a1 + 64) = 0u;
  return String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12071);
}

//----- (000000000047BD30) ----------------------------------------------------
__int64 __fastcall PromoPopupNotification::decode(__int64 a1, __int64 a2)
{
  _DWORD *v4; // x21
  _DWORD *v5; // x21
  _DWORD *v6; // x21
  int *v7; // x21
  __int64 result; // x0
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  BaseNotification::decode(a1, a2);
  v4 = ___Znwm(0x18u);
  ChronosTextEntry::ChronosTextEntry(v4, a2);
  *(a1 + 48) = v4;
  v5 = ___Znwm(0x18u);
  ChronosTextEntry::ChronosTextEntry(v5, a2);
  *(a1 + 56) = v5;
  v6 = ___Znwm(0x18u);
  ChronosTextEntry::ChronosTextEntry(v6, a2);
  *(a1 + 64) = v6;
  v7 = ___Znwm(0x20u);
  ChronosFileEntry::ChronosFileEntry(v7, a2);
  *(a1 + 72) = v7;
  (*(*a2 + 168LL))(v9, a2, 900000);
  String::operator=((a1 + 88), v9);
  String::~String(v9);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 80) = result;
  return result;
}

//----- (00000000008D0698) ----------------------------------------------------
__int64 __fastcall PromoPopupNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  ChronosTextEntry::encode(*(a1 + 48), a2);
  ChronosTextEntry::encode(*(a1 + 56), a2);
  ChronosTextEntry::encode(*(a1 + 64), a2);
  ChronosFileEntry::encode(*(a1 + 72), a2);
  (*(*a2 + 32LL))(a2, a1 + 88);
  return (*(*a2 + 128LL))(a2, *(a1 + 80));
}

//----- (00000000009A0058) ----------------------------------------------------
void __fastcall PromoPopupNotification::~PromoPopupNotification(_QWORD *a1)
{
  *a1 = off_D64990;
  String::~String((a1 + 11));
}
// D64990: using guessed type void (__fastcall *off_D64990[2])(PromoPopupNotification *__hidden this);

//----- (00000000009C53A4) ----------------------------------------------------
bool __fastcall PromoPopupNotification::getFileEntryCount(__int64 a1)
{
  return *(a1 + 72) != 0;
}

//----- (00000000009EDF78) ----------------------------------------------------
__int64 PromoPopupNotification::getNotificationType()
{
  return 83;
}

//----- (0000000000A03598) ----------------------------------------------------
__int64 __fastcall PromoPopupNotification::getFileEntryAt(__int64 a1, int a2)
{
  if ( a2 )
    return 0;
  else
    return *(a1 + 72);
}

//----- (0000000000A5A1BC) ----------------------------------------------------
void __fastcall PromoPopupNotification::~PromoPopupNotification(_QWORD *a1)
{
  *a1 = off_D64990;
  String::~String((a1 + 11));
  ___ZdlPv(a1);
}
// D64990: using guessed type void (__fastcall *off_D64990[2])(PromoPopupNotification *__hidden this);

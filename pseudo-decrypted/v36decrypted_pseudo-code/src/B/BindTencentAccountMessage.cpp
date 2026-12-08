//
// Group: BindTencentAccountMessage
// Total functions: 13
//

//----- (00000000001A67C8) ----------------------------------------------------
__int64 __fastcall BindTencentAccountMessage::removeTencentId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000001A7B98) ----------------------------------------------------
// Alternative name is '_ZN25BindTencentAccountMessageC1Ev'
__int64 __fastcall BindTencentAccountMessage::BindTencentAccountMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D49FC8;
  *(a1 + 152) = 0;
  return result;
}
// D49FC8: using guessed type void (__fastcall *off_D49FC8[2])(PiranhaMessage *__hidden this);

//----- (0000000000234724) ----------------------------------------------------
__int64 __fastcall BindTencentAccountMessage::getTencentPlatform(__int64 a1)
{
  return *(a1 + 152);
}

//----- (000000000045550C) ----------------------------------------------------
__int64 __fastcall BindTencentAccountMessage::decode(__int64 a1)
{
  __int64 result; // x0
  _BYTE v3[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v4; // [xsp+18h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  String::String(v3, "BindTencentAccountMessage::decode");
  *(a1 + 144) = ByteStream::readString(a1 + 16, v3, 900000);
  String::~String(v3);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000061B040) ----------------------------------------------------
__int64 __fastcall BindTencentAccountMessage::setTencentPlatform(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (0000000000708B3C) ----------------------------------------------------
__int64 BindTencentAccountMessage::getMessageType()
{
  return 14266;
}

//----- (000000000074688C) ----------------------------------------------------
void __fastcall BindTencentAccountMessage::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
}

//----- (00000000008638EC) ----------------------------------------------------
__int64 __fastcall BindTencentAccountMessage::removeAuthCode(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (000000000089AE80) ----------------------------------------------------
__int64 BindTencentAccountMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000008DF438) ----------------------------------------------------
__int64 __fastcall BindTencentAccountMessage::setAuthCode(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000093D174) ----------------------------------------------------
void __fastcall BindTencentAccountMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
}

//----- (00000000009742A0) ----------------------------------------------------
__int64 __fastcall BindTencentAccountMessage::setTencentId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000009D4374) ----------------------------------------------------
void __fastcall BindTencentAccountMessage::~BindTencentAccountMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//
// Group: LoginUsingSessionMessage
// Total functions: 25
//

//----- (000000000022C3E8) ----------------------------------------------------
__int64 LoginUsingSessionMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000281270) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::setAccountId(__int64 result, int a2, int a3)
{
  *(result + 132) = a2;
  *(result + 136) = a3;
  return result;
}

//----- (0000000000282E3C) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::setAccountId(__int64 result, _QWORD *a2)
{
  *(result + 132) = *a2;
  return result;
}

//----- (00000000003180AC) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::setFacebookAccessToken(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000031FFB4) ----------------------------------------------------
__int64 LoginUsingSessionMessage::getMessageType()
{
  return 10102;
}

//----- (0000000000329C00) ----------------------------------------------------
// Alternative name is '_ZN24LoginUsingSessionMessageC1Ev'
long double __fastcall LoginUsingSessionMessage::LoginUsingSessionMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D466B0;
  *(a1 + 132) = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 164) = 0u;
  *(a1 + 180) = 0;
  *&result = 0u;
  return result;
}
// D466B0: using guessed type void (__fastcall *off_D466B0[2])(PiranhaMessage *__hidden this);

//----- (000000000035D408) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::removeSource(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (0000000000395B40) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::getAccountIdLowerInt(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000003995B8) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::removeFacebookAccessToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (00000000003B658C) ----------------------------------------------------
// Alternative name is '_ZN24LoginUsingSessionMessageC1Ei'
long double __fastcall LoginUsingSessionMessage::LoginUsingSessionMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D466B0;
  *(a1 + 132) = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 164) = 0u;
  *(a1 + 180) = 0;
  *&result = 0u;
  return result;
}
// D466B0: using guessed type void (__fastcall *off_D466B0[2])(PiranhaMessage *__hidden this);

//----- (0000000000456474) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::setClientGameVersion(__int64 result, int a2)
{
  *(result + 140) = a2;
  return result;
}

//----- (0000000000457384) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::setSource(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (000000000061C330) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::getAccountIdHigherInt(__int64 a1)
{
  return *(a1 + 132);
}

//----- (0000000000627630) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::removeDeviceIdentifier(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 168);
  *(a1 + 168) = 0;
  return v1;
}

//----- (000000000074CDF8) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::getClientGameVersion(__int64 a1)
{
  return *(a1 + 140);
}

//----- (0000000000765E58) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::setDeviceToken(__int64 result, __int64 a2)
{
  *(result + 176) = a2;
  return result;
}

//----- (00000000007C3EA0) ----------------------------------------------------
void __fastcall LoginUsingSessionMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  ByteStream::writeInt(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
  ByteStream::writeString(a1 + 16, *(a1 + 152));
  ByteStream::writeString(a1 + 16, *(a1 + 160));
  ByteStream::writeString(a1 + 16, *(a1 + 168));
  ByteStream::writeString(a1 + 16, *(a1 + 176));
}

//----- (000000000088CE14) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::removeDeviceToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 176);
  *(a1 + 176) = 0;
  return v1;
}

//----- (0000000000892E38) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readInt(a1 + 16);
  *(a1 + 136) = ByteStream::readInt(a1 + 16);
  *(a1 + 144) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 152) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 160) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 168) = ByteStream::readString(a1 + 16, 900000);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 176) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008ACB4C) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::setDeviceIdentifier(__int64 result, __int64 a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (00000000008B4774) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::removeSessionKey(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000008E3F8C) ----------------------------------------------------
long double __fastcall LoginUsingSessionMessage::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  void *v6; // x20
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    String::~String(*(a1 + 144));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 152);
  *(a1 + 144) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 160);
  *(a1 + 152) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 168);
  *(a1 + 160) = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 176);
  *(a1 + 168) = 0;
  if ( v6 )
  {
    String::~String(v6);
    ___ZdlPv(v6);
  }
  *(a1 + 180) = 0;
  *(a1 + 164) = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 132) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000008F6C38) ----------------------------------------------------
_DWORD *__fastcall LoginUsingSessionMessage::getAccountId(__int64 a1)
{
  _DWORD *v2; // x0
  int v3; // w1
  int v4; // w2
  _DWORD *v5; // x19

  v2 = ___Znwm(8u);
  v3 = *(a1 + 132);
  v4 = *(a1 + 136);
  v5 = v2;
  LogicLong::LogicLong(v2, v3, v4);
  return v5;
}

//----- (0000000000962148) ----------------------------------------------------
__int64 __fastcall LoginUsingSessionMessage::setSessionKey(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000009DADD8) ----------------------------------------------------
void __fastcall LoginUsingSessionMessage::~LoginUsingSessionMessage(_QWORD *a1)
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

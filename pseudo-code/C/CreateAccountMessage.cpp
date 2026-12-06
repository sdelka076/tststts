//
// Group: CreateAccountMessage
// Total functions: 18
//

//----- (000000000018E54C) ----------------------------------------------------
// Alternative name is '_ZN20CreateAccountMessageC1Ei'
long double __fastcall CreateAccountMessage::CreateAccountMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D3FA48;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0;
  *&result = 0u;
  return result;
}
// D3FA48: using guessed type void (__fastcall *off_D3FA48[2])(PiranhaMessage *__hidden this);

//----- (0000000000222F54) ----------------------------------------------------
__int64 CreateAccountMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000002711BC) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::removeDeviceId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000027FAD8) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::setDeviceId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000029D3F8) ----------------------------------------------------
long double __fastcall CreateAccountMessage::destruct(__int64 *a1)
{
  void *v2; // x20
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  void *v6; // x20
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v2 = a1[17];
  if ( v2 )
  {
    String::~String(a1[17]);
    ___ZdlPv(v2);
  }
  v3 = a1[18];
  a1[17] = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = a1[19];
  a1[18] = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = a1[20];
  a1[19] = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  v6 = a1[21];
  a1[20] = 0;
  if ( v6 )
  {
    String::~String(v6);
    ___ZdlPv(v6);
  }
  a1[21] = 0;
  *(a1 + 17) = 0u;
  *(a1 + 19) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000035C1FC) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::removeGameCenterId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (00000000003E4FC8) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::removeTwitterId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (00000000004114FC) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::removeFacebookId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000004743F0) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::setGameCenterId(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000060674C) ----------------------------------------------------
// Alternative name is '_ZN20CreateAccountMessageC1Ev'
long double __fastcall CreateAccountMessage::CreateAccountMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D3FA48;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0;
  *&result = 0u;
  return result;
}
// D3FA48: using guessed type void (__fastcall *off_D3FA48[2])(PiranhaMessage *__hidden this);

//----- (0000000000651C90) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::setTwitterId(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (00000000006D8558) ----------------------------------------------------
__int64 CreateAccountMessage::getMessageType()
{
  return 10103;
}

//----- (00000000006EFFB0) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::setFacebookId(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000073F378) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::removeEmail(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 168);
  *(a1 + 168) = 0;
  return v1;
}

//----- (000000000085CA14) ----------------------------------------------------
void __fastcall CreateAccountMessage::encode(__int64 *a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString((a1 + 2), a1[17]);
  ByteStream::writeString((a1 + 2), a1[18]);
  ByteStream::writeString((a1 + 2), a1[19]);
  ByteStream::writeString((a1 + 2), a1[20]);
  ByteStream::writeString((a1 + 2), a1[21]);
}

//----- (0000000000916FF0) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::setEmail(__int64 result, __int64 a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (000000000094247C) ----------------------------------------------------
__int64 __fastcall CreateAccountMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 18) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 19) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 20) = ByteStream::readString(a1 + 16, 900000);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 21) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000009F6CB8) ----------------------------------------------------
void __fastcall CreateAccountMessage::~CreateAccountMessage(_QWORD *a1)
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

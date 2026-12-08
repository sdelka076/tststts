//
// Group: UnlockAccountMessage
// Total functions: 16
//

//----- (000000000019053C) ----------------------------------------------------
__int64 __fastcall UnlockAccountMessage::setAccountId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000256020) ----------------------------------------------------
long double __fastcall UnlockAccountMessage::destruct(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v2 = a1[17];
  if ( v2 )
    ___ZdlPv(v2);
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
  *(a1 + 17) = 0u;
  *(a1 + 19) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000041936C) ----------------------------------------------------
__int64 __fastcall UnlockAccountMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStream::readLong(a1 + 16);
  *(a1 + 18) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 19) = ByteStream::readString(a1 + 16, 900000);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 20) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000042AF9C) ----------------------------------------------------
__int64 __fastcall UnlockAccountMessage::removeAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000045D9E8) ----------------------------------------------------
__int64 __fastcall UnlockAccountMessage::setUnlockCode(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000047E674) ----------------------------------------------------
__int64 __fastcall UnlockAccountMessage::removeUnlockCode(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (00000000005D1D38) ----------------------------------------------------
// Alternative name is '_ZN20UnlockAccountMessageC1Ei'
long double __fastcall UnlockAccountMessage::UnlockAccountMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D4AC80;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *&result = 0u;
  return result;
}
// D4AC80: using guessed type void (__fastcall *off_D4AC80[2])(PiranhaMessage *__hidden this);

//----- (00000000005F3914) ----------------------------------------------------
__int64 __fastcall UnlockAccountMessage::setPassToken(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000062E740) ----------------------------------------------------
void __fastcall UnlockAccountMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
  ByteStream::writeString(a1 + 16, *(a1 + 152));
  ByteStream::writeString(a1 + 16, *(a1 + 160));
}

//----- (000000000066371C) ----------------------------------------------------
__int64 UnlockAccountMessage::getMessageType()
{
  return 10121;
}

//----- (00000000006D7844) ----------------------------------------------------
__int64 __fastcall UnlockAccountMessage::removeSupercellIDToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (00000000006F3A98) ----------------------------------------------------
// Alternative name is '_ZN20UnlockAccountMessageC1Ev'
long double __fastcall UnlockAccountMessage::UnlockAccountMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D4AC80;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *&result = 0u;
  return result;
}
// D4AC80: using guessed type void (__fastcall *off_D4AC80[2])(PiranhaMessage *__hidden this);

//----- (00000000007F032C) ----------------------------------------------------
__int64 __fastcall UnlockAccountMessage::setSupercellIDToken(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (00000000008B44E8) ----------------------------------------------------
__int64 UnlockAccountMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000008BDCE8) ----------------------------------------------------
__int64 __fastcall UnlockAccountMessage::removePassToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000009DF84C) ----------------------------------------------------
void __fastcall UnlockAccountMessage::~UnlockAccountMessage(_QWORD *a1)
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

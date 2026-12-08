//
// Group: CreateAccountOkMessage
// Total functions: 15
//

//----- (00000000002D04FC) ----------------------------------------------------
_DWORD *__fastcall CreateAccountOkMessage::getAccountId(__int64 a1)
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

//----- (000000000039A400) ----------------------------------------------------
__int64 __fastcall CreateAccountOkMessage::setSessionKey(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000039D95C) ----------------------------------------------------
__int64 CreateAccountOkMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000003B4C64) ----------------------------------------------------
__int64 __fastcall CreateAccountOkMessage::removeSessionKey(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (000000000045409C) ----------------------------------------------------
__int64 __fastcall CreateAccountOkMessage::getAccountIdHigherInt(__int64 a1)
{
  return *(a1 + 132);
}

//----- (000000000061D20C) ----------------------------------------------------
__int64 __fastcall CreateAccountOkMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readInt(a1 + 16);
  *(a1 + 136) = ByteStream::readInt(a1 + 16);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000066A4F0) ----------------------------------------------------
__int64 __fastcall CreateAccountOkMessage::setAccountId(__int64 result, _QWORD *a2)
{
  *(result + 132) = *a2;
  return result;
}

//----- (000000000068D240) ----------------------------------------------------
// Alternative name is '_ZN22CreateAccountOkMessageC1Ei'
__int64 __fastcall CreateAccountOkMessage::CreateAccountOkMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D627F0;
  *(a1 + 144) = 0;
  return result;
}
// D627F0: using guessed type void (__fastcall *off_D627F0[2])(PiranhaMessage *__hidden this);

//----- (000000000068FAC0) ----------------------------------------------------
__int64 CreateAccountOkMessage::getMessageType()
{
  return 20101;
}

//----- (000000000069CFCC) ----------------------------------------------------
void __fastcall CreateAccountOkMessage::destruct(__int64 a1)
{
  void *v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    String::~String(*(a1 + 144));
    ___ZdlPv(v2);
  }
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (00000000006F9C44) ----------------------------------------------------
__int64 __fastcall CreateAccountOkMessage::setAccountId(__int64 result, int a2, int a3)
{
  *(result + 132) = a2;
  *(result + 136) = a3;
  return result;
}

//----- (000000000072E0B4) ----------------------------------------------------
__int64 __fastcall CreateAccountOkMessage::getAccountIdLowerInt(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000007B8C20) ----------------------------------------------------
// Alternative name is '_ZN22CreateAccountOkMessageC1Ev'
__int64 __fastcall CreateAccountOkMessage::CreateAccountOkMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D627F0;
  *(a1 + 144) = 0;
  return result;
}
// D627F0: using guessed type void (__fastcall *off_D627F0[2])(PiranhaMessage *__hidden this);

//----- (00000000007CBCF8) ----------------------------------------------------
void __fastcall CreateAccountOkMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  ByteStream::writeInt(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
}

//----- (00000000009CB230) ----------------------------------------------------
void __fastcall CreateAccountOkMessage::~CreateAccountOkMessage(_QWORD *a1)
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

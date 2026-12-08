//
// Group: GetTokenFriendResultMessage
// Total functions: 12
//

//----- (00000000001CDB8C) ----------------------------------------------------
void __fastcall GetTokenFriendResultMessage::setToken(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  *(a1 + 136) = a2;
}

//----- (00000000003EFD54) ----------------------------------------------------
__int64 GetTokenFriendResultMessage::getMessageType()
{
  return 22089;
}

//----- (00000000006A1FC8) ----------------------------------------------------
__int64 GetTokenFriendResultMessage::getServiceNodeType()
{
  return 26;
}

//----- (00000000006AEA30) ----------------------------------------------------
void __fastcall GetTokenFriendResultMessage::destruct(__int64 a1)
{
  void *v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (0000000000701CEC) ----------------------------------------------------
// Alternative name is '_ZN27GetTokenFriendResultMessageC1Ei'
__int64 __fastcall GetTokenFriendResultMessage::GetTokenFriendResultMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D62620;
  *(a1 + 144) = 0;
  return result;
}
// D62620: using guessed type void (__fastcall *off_D62620[2])(PiranhaMessage *__hidden this);

//----- (0000000000713284) ----------------------------------------------------
__int64 __fastcall GetTokenFriendResultMessage::removeToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000007CF4F0) ----------------------------------------------------
__int64 __fastcall GetTokenFriendResultMessage::decode(__int64 a1)
{
  int VInt; // w0
  void *v3; // x21
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = *(a1 + 136);
  *(a1 + 144) = VInt;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 136) = 0;
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000007DC738) ----------------------------------------------------
__int64 __fastcall GetTokenFriendResultMessage::getResultCode(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000008E3F54) ----------------------------------------------------
void __fastcall GetTokenFriendResultMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  ByteStream::writeString(a1 + 16, *(a1 + 136));
}

//----- (00000000008F3214) ----------------------------------------------------
__int64 __fastcall GetTokenFriendResultMessage::setResultCode(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000091E288) ----------------------------------------------------
// Alternative name is '_ZN27GetTokenFriendResultMessageC1Ev'
__int64 __fastcall GetTokenFriendResultMessage::GetTokenFriendResultMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D62620;
  *(a1 + 144) = 0;
  return result;
}
// D62620: using guessed type void (__fastcall *off_D62620[2])(PiranhaMessage *__hidden this);

//----- (0000000000A1E244) ----------------------------------------------------
void __fastcall GetTokenFriendResultMessage::~GetTokenFriendResultMessage(_QWORD *a1)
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

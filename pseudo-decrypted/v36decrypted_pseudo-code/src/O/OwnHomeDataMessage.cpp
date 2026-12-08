//
// Group: OwnHomeDataMessage
// Total functions: 14
//

//----- (0000000000224030) ----------------------------------------------------
__int64 OwnHomeDataMessage::getMessageType()
{
  return 24101;
}

//----- (000000000026BD44) ----------------------------------------------------
__int64 __fastcall OwnHomeDataMessage::setLogicClientHome(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000027513C) ----------------------------------------------------
__int64 OwnHomeDataMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000318AE8) ----------------------------------------------------
__int64 __fastcall OwnHomeDataMessage::removeLogicClientAvatar(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (0000000000398C94) ----------------------------------------------------
__int64 __fastcall OwnHomeDataMessage::decode(__int64 a1)
{
  LogicClientHome *v2; // x20
  LogicClientAvatar *v3; // x20
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  v2 = ___Znwm(0x80u);
  LogicClientHome::LogicClientHome(v2);
  *(a1 + 136) = v2;
  LogicClientHome::decode(v2, (a1 + 16));
  v3 = ___Znwm(0xD0u);
  LogicClientAvatar::LogicClientAvatar(v3);
  *(a1 + 144) = v3;
  (*(*v3 + 32LL))(v3, a1 + 16);
  result = ByteStream::readVInt((a1 + 16));
  *(a1 + 152) = result;
  return result;
}
// 2585DC: using guessed type LogicClientAvatar *LogicClientAvatar::LogicClientAvatar(LogicClientAvatar *__hidden this);
// 356C40: using guessed type _QWORD ByteStream::readVInt(ByteStream *__hidden this);
// 3B1044: using guessed type _QWORD LogicClientHome::decode(LogicClientHome *__hidden this, ByteStream *);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);
// 7636F8: using guessed type LogicClientHome *LogicClientHome::LogicClientHome(LogicClientHome *__hidden this);

//----- (0000000000495EB0) ----------------------------------------------------
// Alternative name is '_ZN18OwnHomeDataMessageC1Ei'
__int64 __fastcall OwnHomeDataMessage::OwnHomeDataMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D34F68;
  *(a1 + 152) = 0;
  return result;
}
// D34F68: using guessed type void (__fastcall *off_D34F68[2])(PiranhaMessage *__hidden this);

//----- (00000000005584E4) ----------------------------------------------------
// Alternative name is '_ZN18OwnHomeDataMessageC1Ev'
__int64 __fastcall OwnHomeDataMessage::OwnHomeDataMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D34F68;
  *(a1 + 152) = 0;
  return result;
}
// D34F68: using guessed type void (__fastcall *off_D34F68[2])(PiranhaMessage *__hidden this);

//----- (0000000000662ADC) ----------------------------------------------------
__int64 __fastcall OwnHomeDataMessage::encode(__int64 a1)
{
  PiranhaMessage::encode(a1);
  LogicClientHome::encode(*(a1 + 136), a1 + 16);
  (*(**(a1 + 144) + 24LL))(*(a1 + 144), a1 + 16);
  return ByteStream::writeVInt((a1 + 16), *(a1 + 152));
}
// 298F64: using guessed type _QWORD ByteStream::writeVInt(ByteStream *__hidden this, int);
// 485314: using guessed type __int64 __fastcall LogicClientHome::encode(_QWORD, _QWORD);
// 8F2E70: using guessed type _QWORD PiranhaMessage::encode(PiranhaMessage *__hidden this);

//----- (00000000006C8A5C) ----------------------------------------------------
__int64 __fastcall OwnHomeDataMessage::setCurrentTimeInSecondsSinceEpoch(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000070D1D4) ----------------------------------------------------
__int64 __fastcall OwnHomeDataMessage::getCurrentTimeInSecondsSinceEpoch(__int64 a1)
{
  return *(a1 + 152);
}

//----- (0000000000877AF4) ----------------------------------------------------
__int64 __fastcall OwnHomeDataMessage::setLogicClientAvatar(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000008D1144) ----------------------------------------------------
__int64 __fastcall OwnHomeDataMessage::removeLogicClientHome(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000091424C) ----------------------------------------------------
__int64 __fastcall OwnHomeDataMessage::destruct(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD **v3; // x21
  _QWORD *v4; // x20
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  v3 = (a1 + 136);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    LogicClientHome::destruct(v2);
    v4 = *v3;
    if ( *v3 )
    {
      v5 = v4[14];
      if ( v5 )
        ___ZdaPv(v5);
      v4[14] = 0;
      v4[15] = 0;
      v6 = v4[12];
      if ( v6 )
        ___ZdaPv(v6);
      v4[12] = 0;
      v4[13] = 0;
      v7 = v4[10];
      if ( v7 )
        ___ZdaPv(v7);
      v4[10] = 0;
      v4[11] = 0;
      v8 = v4[5];
      if ( v8 )
        ___ZdaPv(v8);
      ___ZdlPv(v4);
    }
    *v3 = 0;
  }
  result = *(a1 + 144);
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 144);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 144) = 0;
  }
  *v3 = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  return result;
}

//----- (00000000009EB7E8) ----------------------------------------------------
void __fastcall OwnHomeDataMessage::~OwnHomeDataMessage(_QWORD *a1)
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

//
// Group: SCIDBindAccountMessage
// Total functions: 11
//

//----- (000000000023D714) ----------------------------------------------------
__int64 __fastcall SCIDBindAccountMessage::setBindToken(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  __int64 v6; // x21
  __int64 result; // x0

  v3 = *(a1 + 136);
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v5 = *(a1 + 136);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 136) = 0;
  }
  v6 = ___Znwm(0x10u);
  result = LogicCompressedString::LogicCompressedString(v6, a2);
  *(a1 + 136) = v6;
  return result;
}

//----- (000000000026D420) ----------------------------------------------------
__int64 __fastcall SCIDBindAccountMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 17) = LogicCompressedString::decode(a1 + 16);
  result = LogicCompressedString::decode(a1 + 16);
  *(a1 + 18) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000002A6AEC) ----------------------------------------------------
__int64 __fastcall SCIDBindAccountMessage::setSupercellIdToken(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  __int64 v6; // x21
  __int64 result; // x0

  v3 = *(a1 + 144);
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v5 = *(a1 + 144);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 144) = 0;
  }
  v6 = ___Znwm(0x10u);
  result = LogicCompressedString::LogicCompressedString(v6, a2);
  *(a1 + 144) = v6;
  return result;
}

//----- (00000000005734F8) ----------------------------------------------------
__int64 __fastcall SCIDBindAccountMessage::getBindToken(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 136);
  if ( result )
    return LogicCompressedString::getString(result);
  return result;
}

//----- (000000000063D900) ----------------------------------------------------
__int64 __fastcall SCIDBindAccountMessage::getSupercellIdToken(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 144);
  if ( result )
    return LogicCompressedString::getString(result);
  return result;
}

//----- (00000000006B6E5C) ----------------------------------------------------
void __fastcall SCIDBindAccountMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void **v3; // x20
  __int64 v4; // x0
  void *v5; // x0

  PiranhaMessage::destruct(a1);
  v3 = (a1 + 136);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    LogicCompressedString::destruct(v2);
    if ( *v3 )
      ___ZdlPv(*v3);
    *v3 = 0;
  }
  v4 = *(a1 + 144);
  if ( v4 )
  {
    LogicCompressedString::destruct(v4);
    v5 = *(a1 + 144);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 144) = 0;
  }
  *v3 = 0;
  *(a1 + 144) = 0;
}

//----- (00000000006B81E4) ----------------------------------------------------
__int64 SCIDBindAccountMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000748038) ----------------------------------------------------
__int64 SCIDBindAccountMessage::getMessageType()
{
  return 10636;
}

//----- (00000000007E2190) ----------------------------------------------------
_QWORD *__fastcall SCIDBindAccountMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  LogicCompressedString::encode(*(a1 + 136), (a1 + 16));
  return LogicCompressedString::encode(*(a1 + 144), (a1 + 16));
}

//----- (000000000097A0DC) ----------------------------------------------------
// Alternative name is '_ZN22SCIDBindAccountMessageC1Ev'
__int64 __fastcall SCIDBindAccountMessage::SCIDBindAccountMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D635D8;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D635D8: using guessed type void (__fastcall *off_D635D8[2])(PiranhaMessage *__hidden this);

//----- (00000000009F0598) ----------------------------------------------------
void __fastcall SCIDBindAccountMessage::~SCIDBindAccountMessage(_QWORD *a1)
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

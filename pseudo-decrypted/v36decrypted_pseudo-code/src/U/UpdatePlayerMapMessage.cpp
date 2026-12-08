//
// Group: UpdatePlayerMapMessage
// Total functions: 12
//

//----- (0000000000286DC4) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapMessage::getCompressedMapData(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000002D9E84) ----------------------------------------------------
__int64 UpdatePlayerMapMessage::getMessageType()
{
  return 12103;
}

//----- (000000000035C9E8) ----------------------------------------------------
// Alternative name is '_ZN22UpdatePlayerMapMessageC1Ev'
_QWORD *__fastcall UpdatePlayerMapMessage::UpdatePlayerMapMessage(_QWORD *a1)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D39970;
  result = LogicLong::LogicLong((a1 + 132));
  a1[18] = 0;
  return result;
}
// D39970: using guessed type void (__fastcall *off_D39970[2])(UpdatePlayerMapMessage *__hidden this);

//----- (00000000004434A8) ----------------------------------------------------
__int64 UpdatePlayerMapMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000045CCEC) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  ByteStreamHelper::decodeLogicLong(a1 + 16, (a1 + 132));
  result = LogicCompressedString::decode(a1 + 16);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000049F9B4) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapMessage::getMapId(__int64 a1)
{
  return a1 + 132;
}

//----- (000000000056B364) ----------------------------------------------------
void __fastcall UpdatePlayerMapMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    LogicCompressedString::destruct(v2);
    v3 = *(a1 + 144);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 144) = 0;
  }
  *(a1 + 144) = 0;
}

//----- (000000000056CC54) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 132) = *a2;
  return result;
}

//----- (00000000005D32C0) ----------------------------------------------------
_QWORD *__fastcall UpdatePlayerMapMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 132));
  return LogicCompressedString::encode(*(a1 + 144), (a1 + 16));
}

//----- (0000000000617B58) ----------------------------------------------------
void __fastcall UpdatePlayerMapMessage::setCompressedMapData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  v3 = *(a1 + 144);
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v5 = *(a1 + 144);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 144) = 0;
  }
  *(a1 + 144) = a2;
}

//----- (000000000098DE60) ----------------------------------------------------
void __fastcall UpdatePlayerMapMessage::~UpdatePlayerMapMessage(_QWORD *a1)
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
  *(a1 + 33) = 0;
  *(a1 + 34) = 0;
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

//----- (00000000009D1DC8) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapMessage::~UpdatePlayerMapMessage(__int64 result)
{
  std::__shared_weak_count *v1; // x20
  __int64 v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = *(result + 104);
  *result = off_D22E28;
  *(result + 16) = off_D5C468;
  v2 = result;
  *(result + 132) = 0;
  *(result + 136) = 0;
  *(result + 72) = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = *(v2 + 88);
    if ( !v5 )
      return result;
  }
  else
  {
LABEL_5:
    v5 = *(result + 88);
    if ( !v5 )
      return result;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return result;
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//
// Group: ChangePlayerMapNameMessage
// Total functions: 12
//

//----- (000000000023AC30) ----------------------------------------------------
// Alternative name is '_ZN26ChangePlayerMapNameMessageC1Ev'
_QWORD *__fastcall ChangePlayerMapNameMessage::ChangePlayerMapNameMessage(_QWORD *a1)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D63628;
  result = LogicLong::LogicLong((a1 + 132));
  a1[18] = 0;
  return result;
}
// D63628: using guessed type void (__fastcall *off_D63628[2])(ChangePlayerMapNameMessage *__hidden this);

//----- (000000000026C9E4) ----------------------------------------------------
void __fastcall ChangePlayerMapNameMessage::destruct(__int64 a1)
{
  void *v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    String::~String(*(a1 + 144));
    ___ZdlPv(v2);
  }
  *(a1 + 144) = 0;
}

//----- (0000000000362CFC) ----------------------------------------------------
__int64 __fastcall ChangePlayerMapNameMessage::getMapId(__int64 a1)
{
  return a1 + 132;
}

//----- (0000000000393FDC) ----------------------------------------------------
__int64 ChangePlayerMapNameMessage::getMessageType()
{
  return 12106;
}

//----- (0000000000519C34) ----------------------------------------------------
__int64 __fastcall ChangePlayerMapNameMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  ByteStreamHelper::decodeLogicLong(a1 + 16, (a1 + 132));
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000542614) ----------------------------------------------------
__int64 ChangePlayerMapNameMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000058C7D4) ----------------------------------------------------
__int64 __fastcall ChangePlayerMapNameMessage::getMapName(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000006015E8) ----------------------------------------------------
void __fastcall ChangePlayerMapNameMessage::setMapName(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 144);
  if ( v2 )
  {
    String::~String(*(a1 + 144));
    ___ZdlPv(v2);
  }
  *(a1 + 144) = a2;
}

//----- (00000000007C1228) ----------------------------------------------------
__int64 __fastcall ChangePlayerMapNameMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 132) = *a2;
  return result;
}

//----- (00000000007CFEEC) ----------------------------------------------------
void __fastcall ChangePlayerMapNameMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 132));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
}

//----- (00000000009AF22C) ----------------------------------------------------
__int64 __fastcall ChangePlayerMapNameMessage::~ChangePlayerMapNameMessage(__int64 result)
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

//----- (0000000000A6EDAC) ----------------------------------------------------
void __fastcall ChangePlayerMapNameMessage::~ChangePlayerMapNameMessage(_QWORD *a1)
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

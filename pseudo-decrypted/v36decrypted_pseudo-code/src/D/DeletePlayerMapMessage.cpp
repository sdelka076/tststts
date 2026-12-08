//
// Group: DeletePlayerMapMessage
// Total functions: 9
//

//----- (000000000025A68C) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 132));
}

//----- (00000000002BF5AC) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapMessage::getMapId(__int64 a1)
{
  return a1 + 132;
}

//----- (00000000003EB1EC) ----------------------------------------------------
__int64 DeletePlayerMapMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000005961BC) ----------------------------------------------------
// Alternative name is '_ZN22DeletePlayerMapMessageC1Ev'
_QWORD *__fastcall DeletePlayerMapMessage::DeletePlayerMapMessage(_QWORD *a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D55740;
  return LogicLong::LogicLong((a1 + 132));
}
// D55740: using guessed type void (__fastcall *off_D55740[2])(DeletePlayerMapMessage *__hidden this);

//----- (00000000005EF730) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 132) = *a2;
  return result;
}

//----- (000000000074E8C0) ----------------------------------------------------
__int64 DeletePlayerMapMessage::getMessageType()
{
  return 12101;
}

//----- (00000000009444F0) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapMessage::decode(PiranhaMessage *a1)
{
  PiranhaMessage::decode(a1);
  return ByteStreamHelper::decodeLogicLong(a1 + 16, a1 + 33);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000099A1B8) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapMessage::~DeletePlayerMapMessage(__int64 result)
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

//----- (0000000000A6CFF4) ----------------------------------------------------
void __fastcall DeletePlayerMapMessage::~DeletePlayerMapMessage(_QWORD *a1)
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

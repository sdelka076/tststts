//
// Group: SetCountryResponseMessage
// Total functions: 8
//

//----- (00000000002339C8) ----------------------------------------------------
__int64 SetCountryResponseMessage::getMessageType()
{
  return 24178;
}

//----- (0000000000597A28) ----------------------------------------------------
__int64 __fastcall SetCountryResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  return ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 136));
}

//----- (00000000006E8060) ----------------------------------------------------
// Alternative name is '_ZN25SetCountryResponseMessageC1Ev'
__int64 __fastcall SetCountryResponseMessage::SetCountryResponseMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D2DE20;
  *(a1 + 136) = 0;
  return result;
}
// D2DE20: using guessed type void (__fastcall *off_D2DE20[2])(PiranhaMessage *__hidden this);

//----- (00000000006F7038) ----------------------------------------------------
__int64 SetCountryResponseMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000008D1FC4) ----------------------------------------------------
__int64 __fastcall SetCountryResponseMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}

//----- (0000000000929D04) ----------------------------------------------------
// Alternative name is '_ZN25SetCountryResponseMessageC1EiPK15LogicRegionData'
__int64 __fastcall SetCountryResponseMessage::SetCountryResponseMessage(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = a2;
  *a1 = off_D2DE20;
  *(a1 + 136) = a3;
  return result;
}
// D2DE20: using guessed type void (__fastcall *off_D2DE20[2])(PiranhaMessage *__hidden this);

//----- (00000000009716CC) ----------------------------------------------------
__int64 __fastcall SetCountryResponseMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  result = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000A12E70) ----------------------------------------------------
void __fastcall SetCountryResponseMessage::~SetCountryResponseMessage(_QWORD *a1)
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

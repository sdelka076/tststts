//
// Group: CreateAllianceMessage
// Total functions: 18
//

//----- (00000000001D15A8) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::removeAllianceName(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000021761C) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::setAllianceType(__int64 result, int a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (00000000002A3BF8) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::getAllianceType(__int64 a1)
{
  return *(a1 + 168);
}

//----- (000000000038F984) ----------------------------------------------------
bool __fastcall CreateAllianceMessage::decode(__int64 a1)
{
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 60);
  *(a1 + 144) = ByteStream::readString(a1 + 16, 560);
  *(a1 + 152) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 160) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 168) = ByteStream::readVInt(a1 + 16);
  *(a1 + 172) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 176) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000003B6170) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::removeAllianceDescription(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000003F5C04) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::getRequiredScore(__int64 a1)
{
  return *(a1 + 172);
}

//----- (00000000003F6714) ----------------------------------------------------
__int64 CreateAllianceMessage::getMessageType()
{
  return 14301;
}

//----- (000000000044DB8C) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::setAllianceBadgeData(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000045CC80) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::getAllianceBadgeData(__int64 a1)
{
  return *(a1 + 152);
}

//----- (000000000053E1F0) ----------------------------------------------------
// Alternative name is '_ZN21CreateAllianceMessageC1Ev'
long double __fastcall CreateAllianceMessage::CreateAllianceMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D62250;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 161) = 0u;
  *&result = 0u;
  return result;
}
// D62250: using guessed type void (__fastcall *off_D62250[2])(PiranhaMessage *__hidden this);

//----- (000000000059BE60) ----------------------------------------------------
// Alternative name is '_ZN21CreateAllianceMessageC1Ei'
long double __fastcall CreateAllianceMessage::CreateAllianceMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D62250;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 161) = 0u;
  *&result = 0u;
  return result;
}
// D62250: using guessed type void (__fastcall *off_D62250[2])(PiranhaMessage *__hidden this);

//----- (00000000005E2268) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 152));
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 160));
  ByteStream::writeVInt(a1 + 16, *(a1 + 168));
  ByteStream::writeVInt(a1 + 16, *(a1 + 172));
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 176));
}

//----- (000000000063FAD4) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::setAllianceDescription(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (0000000000674E90) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::setAllianceName(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000719114) ----------------------------------------------------
__int64 CreateAllianceMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000071EECC) ----------------------------------------------------
long double __fastcall CreateAllianceMessage::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x20
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 161) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000092CBA4) ----------------------------------------------------
__int64 __fastcall CreateAllianceMessage::setRequiredScore(__int64 result, int a2)
{
  *(result + 172) = a2;
  return result;
}

//----- (0000000000A7148C) ----------------------------------------------------
void __fastcall CreateAllianceMessage::~CreateAllianceMessage(_QWORD *a1)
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

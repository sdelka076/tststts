//
// Group: ChangeAllianceSettingsMessage
// Total functions: 16
//

//----- (00000000001CABE4) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsMessage::getAllianceBadgeData(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000002B86E8) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsMessage::getRequiredScore(__int64 a1)
{
  return *(a1 + 164);
}

//----- (000000000035C0E0) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsMessage::setAllianceType(__int64 result, int a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (00000000003EADB0) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsMessage::setRequiredScore(__int64 result, int a2)
{
  *(result + 164) = a2;
  return result;
}

//----- (000000000041C174) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsMessage::setAllianceDescription(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000459658) ----------------------------------------------------
__int64 ChangeAllianceSettingsMessage::getMessageType()
{
  return 14316;
}

//----- (000000000052CAB8) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsMessage::getAllianceType(__int64 a1)
{
  return *(a1 + 160);
}

//----- (0000000000543418) ----------------------------------------------------
long double __fastcall ChangeAllianceSettingsMessage::destruct(__int64 a1)
{
  __int64 v2; // x19
  void *v3; // x20
  void *v4; // t1
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v4 = *(a1 + 136);
  v2 = a1 + 136;
  v3 = v4;
  if ( v4 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(v2 + 32) = 0;
  *v2 = 0u;
  *(v2 + 16) = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000563538) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsMessage::removeAllianceDescription(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000059D258) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsMessage::setAllianceBadgeData(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000072A174) ----------------------------------------------------
__int64 ChangeAllianceSettingsMessage::getServiceNodeType()
{
  return 11;
}

//----- (0000000000761800) ----------------------------------------------------
bool __fastcall ChangeAllianceSettingsMessage::decode(__int64 a1)
{
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 144) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 152) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 160) = ByteStream::readVInt(a1 + 16);
  *(a1 + 164) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 168) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008788E0) ----------------------------------------------------
// Alternative name is '_ZN29ChangeAllianceSettingsMessageC1Ei'
long double __fastcall ChangeAllianceSettingsMessage::ChangeAllianceSettingsMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D71C10;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0;
  *&result = 0u;
  return result;
}
// D71C10: using guessed type void (__fastcall *off_D71C10[2])(PiranhaMessage *__hidden this);

//----- (00000000009113B8) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 144));
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 152));
  ByteStream::writeVInt(a1 + 16, *(a1 + 160));
  ByteStream::writeVInt(a1 + 16, *(a1 + 164));
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 168));
}

//----- (0000000000978A44) ----------------------------------------------------
// Alternative name is '_ZN29ChangeAllianceSettingsMessageC1Ev'
long double __fastcall ChangeAllianceSettingsMessage::ChangeAllianceSettingsMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D71C10;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0;
  *&result = 0u;
  return result;
}
// D71C10: using guessed type void (__fastcall *off_D71C10[2])(PiranhaMessage *__hidden this);

//----- (0000000000A0F06C) ----------------------------------------------------
void __fastcall ChangeAllianceSettingsMessage::~ChangeAllianceSettingsMessage(_QWORD *a1)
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

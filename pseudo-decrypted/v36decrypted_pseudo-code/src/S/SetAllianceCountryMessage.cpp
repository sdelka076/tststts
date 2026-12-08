//
// Group: SetAllianceCountryMessage
// Total functions: 8
//

//----- (00000000002A6384) ----------------------------------------------------
__int64 __fastcall SetAllianceCountryMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 17) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000046139C) ----------------------------------------------------
__int64 SetAllianceCountryMessage::getMessageType()
{
  return 14299;
}

//----- (0000000000504564) ----------------------------------------------------
__int64 SetAllianceCountryMessage::getServiceNodeType()
{
  return 11;
}

//----- (00000000005D45F8) ----------------------------------------------------
__int64 __fastcall SetAllianceCountryMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 136));
}

//----- (00000000006083B4) ----------------------------------------------------
__int64 __fastcall SetAllianceCountryMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000007FACA0) ----------------------------------------------------
// Alternative name is '_ZN25SetAllianceCountryMessageC1Ev'
__int64 __fastcall SetAllianceCountryMessage::SetAllianceCountryMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D42808;
  a1[17] = 0;
  return result;
}
// D42808: using guessed type void (__fastcall *off_D42808[2])(PiranhaMessage *__hidden this);

//----- (0000000000953934) ----------------------------------------------------
// Alternative name is '_ZN25SetAllianceCountryMessageC1EPK15LogicRegionData'
__int64 __fastcall SetAllianceCountryMessage::SetAllianceCountryMessage(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D42808;
  a1[17] = a2;
  return result;
}
// D42808: using guessed type void (__fastcall *off_D42808[2])(PiranhaMessage *__hidden this);

//----- (00000000009BFAA0) ----------------------------------------------------
void __fastcall SetAllianceCountryMessage::~SetAllianceCountryMessage(_QWORD *a1)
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

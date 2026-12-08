//
// Group: AllianceMemberMessage
// Total functions: 8
//

//----- (00000000002A8B50) ----------------------------------------------------
__int64 AllianceMemberMessage::getServiceNodeType()
{
  return 11;
}

//----- (00000000003560E8) ----------------------------------------------------
void __fastcall AllianceMemberMessage::destruct(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  void *v4; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v3 )
  {
    AllianceMemberEntry::destruct(v3);
    v4 = *(a1 + 144);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 144) = 0;
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (00000000003FBF70) ----------------------------------------------------
// Alternative name is '_ZN21AllianceMemberMessageC1Ev'
__int64 __fastcall AllianceMemberMessage::AllianceMemberMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D67B00;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D67B00: using guessed type void (__fastcall *off_D67B00[2])(PiranhaMessage *__hidden this);

//----- (0000000000444BB8) ----------------------------------------------------
// Alternative name is '_ZN21AllianceMemberMessageC1EP9LogicLongP19AllianceMemberEntry'
__int64 __fastcall AllianceMemberMessage::AllianceMemberMessage(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D67B00;
  a1[17] = a2;
  a1[18] = a3;
  return result;
}
// D67B00: using guessed type void (__fastcall *off_D67B00[2])(PiranhaMessage *__hidden this);

//----- (0000000000869CF0) ----------------------------------------------------
__int64 __fastcall AllianceMemberMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  return AllianceMemberEntry::encode(*(a1 + 144), a1 + 16);
}

//----- (000000000091E3B0) ----------------------------------------------------
__int64 AllianceMemberMessage::getMessageType()
{
  return 24308;
}

//----- (00000000009556B0) ----------------------------------------------------
__int64 __fastcall AllianceMemberMessage::decode(PiranhaMessage *a1)
{
  _QWORD *v2; // x20
  _OWORD *v3; // x20

  PiranhaMessage::decode(a1);
  v2 = ___Znwm(8u);
  LogicLong::LogicLong(v2);
  *(a1 + 17) = v2;
  LogicLong::decode(v2, a1 + 16);
  v3 = ___Znwm(0x50u);
  AllianceMemberEntry::AllianceMemberEntry(v3);
  *(a1 + 18) = v3;
  return AllianceMemberEntry::decode(v3, a1 + 16);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000009D1124) ----------------------------------------------------
void __fastcall AllianceMemberMessage::~AllianceMemberMessage(_QWORD *a1)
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

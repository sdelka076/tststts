//
// Group: MyAllianceMessage
// Total functions: 8
//

//----- (00000000005238F4) ----------------------------------------------------
__int64 __fastcall MyAllianceMessage::decode(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x21

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readBoolean(a1 + 16);
  if ( (result & 1) != 0 )
  {
    *(a1 + 136) = ByteStreamHelper::readDataReference(a1 + 16);
    v3 = ___Znwm(0x48u);
    AllianceHeaderEntry::AllianceHeaderEntry(v3);
    *(a1 + 144) = v3;
    return AllianceHeaderEntry::decode(v3, a1 + 16);
  }
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000005535F4) ----------------------------------------------------
void __fastcall MyAllianceMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    AllianceHeaderEntry::destruct(v2);
    v3 = *(a1 + 144);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 144) = 0;
  }
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
}

//----- (0000000000607850) ----------------------------------------------------
// Alternative name is '_ZN17MyAllianceMessageC1Ev'
__int64 __fastcall MyAllianceMessage::MyAllianceMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *a1 = off_D6F250;
  *(a1 + 148) = 0;
  return result;
}
// D6F250: using guessed type void (__fastcall *off_D6F250[2])(PiranhaMessage *__hidden this);

//----- (0000000000720AE0) ----------------------------------------------------
__int64 __fastcall MyAllianceMessage::encode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  result = ByteStream::writeBoolean(a1 + 16, *(a1 + 144) != 0);
  if ( *(a1 + 144) )
  {
    ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 136));
    return AllianceHeaderEntry::encode(*(a1 + 144), (a1 + 16));
  }
  return result;
}

//----- (00000000007C7510) ----------------------------------------------------
__int64 MyAllianceMessage::getServiceNodeType()
{
  return 11;
}

//----- (00000000007E1ABC) ----------------------------------------------------
// Alternative name is '_ZN17MyAllianceMessageC1EiPK21LogicAllianceRoleDataP19AllianceHeaderEntry'
__int64 __fastcall MyAllianceMessage::MyAllianceMessage(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = a2;
  *a1 = off_D6F250;
  *(a1 + 136) = a3;
  *(a1 + 144) = a4;
  return result;
}
// D6F250: using guessed type void (__fastcall *off_D6F250[2])(PiranhaMessage *__hidden this);

//----- (000000000097BA10) ----------------------------------------------------
__int64 MyAllianceMessage::getMessageType()
{
  return 24399;
}

//----- (000000000099C5E0) ----------------------------------------------------
void __fastcall MyAllianceMessage::~MyAllianceMessage(_QWORD *a1)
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

//
// Group: GetPlayerProfileMessage
// Total functions: 8
//

//----- (00000000001A2788) ----------------------------------------------------
void __fastcall GetPlayerProfileMessage::destruct(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x19
  void *v4; // t1

  PiranhaMessage::destruct(a1);
  v4 = *(a1 + 136);
  v3 = a1 + 136;
  v2 = v4;
  if ( v4 )
    ___ZdlPv(v2);
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
}

//----- (000000000026BE18) ----------------------------------------------------
void __fastcall GetPlayerProfileMessage::encode(__int64 a1)
{
  unsigned int *v2; // x0

  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 144) != 0);
  v2 = *(a1 + 144);
  if ( v2 )
    BattleLogPlayerEntry::encode(v2, (a1 + 16));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
}

//----- (000000000052C22C) ----------------------------------------------------
__int64 GetPlayerProfileMessage::getMessageType()
{
  return 14113;
}

//----- (0000000000564FD8) ----------------------------------------------------
// Alternative name is '_ZN23GetPlayerProfileMessageC1EP9LogicLongP20BattleLogPlayerEntryi'
__int64 __fastcall GetPlayerProfileMessage::GetPlayerProfileMessage(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = a2;
  *(a1 + 144) = a3;
  *a1 = off_D3AEC0;
  *(a1 + 152) = a4;
  return result;
}
// D3AEC0: using guessed type void (__fastcall *off_D3AEC0[2])(PiranhaMessage *__hidden this);

//----- (000000000058BB90) ----------------------------------------------------
__int64 __fastcall GetPlayerProfileMessage::decode(__int64 a1)
{
  __int64 v2; // x21
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readLong(a1 + 16);
  if ( ByteStream::readBoolean(a1 + 16) )
  {
    v2 = ___Znwm(0x38u);
    BattleLogPlayerEntry::BattleLogPlayerEntry(v2, a1 + 16);
    *(a1 + 144) = v2;
  }
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000060C618) ----------------------------------------------------
// Alternative name is '_ZN23GetPlayerProfileMessageC1Ev'
__int64 __fastcall GetPlayerProfileMessage::GetPlayerProfileMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D3AEC0;
  *(a1 + 152) = 0;
  return result;
}
// D3AEC0: using guessed type void (__fastcall *off_D3AEC0[2])(PiranhaMessage *__hidden this);

//----- (00000000008AD7B8) ----------------------------------------------------
__int64 GetPlayerProfileMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000A63180) ----------------------------------------------------
void __fastcall GetPlayerProfileMessage::~GetPlayerProfileMessage(_QWORD *a1)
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

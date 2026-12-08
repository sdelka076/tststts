//
// Group: RankedMatchPickHeroFailedMessage
// Total functions: 8
//

//----- (00000000002BD320) ----------------------------------------------------
__int64 __fastcall RankedMatchPickHeroFailedMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 1;
  *(a1 + 152) = 0;
  return result;
}

//----- (000000000044FC8C) ----------------------------------------------------
// Alternative name is '_ZN32RankedMatchPickHeroFailedMessageC1Ev'
__int64 __fastcall RankedMatchPickHeroFailedMessage::RankedMatchPickHeroFailedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D50218;
  *(a1 + 144) = 1;
  *(a1 + 152) = 0;
  return result;
}
// D50218: using guessed type void (__fastcall *off_D50218[2])(PiranhaMessage *__hidden this);

//----- (00000000005E8138) ----------------------------------------------------
__int64 RankedMatchPickHeroFailedMessage::getMessageType()
{
  return 22155;
}

//----- (00000000005FF548) ----------------------------------------------------
__int64 __fastcall RankedMatchPickHeroFailedMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  *(a1 + 136) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 144) = ByteStream::readBoolean(a1 + 16);
  result = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 152) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000607438) ----------------------------------------------------
// Alternative name is '_ZN32RankedMatchPickHeroFailedMessageC1EiPK18LogicCharacterDatabS2_'
__int64 __fastcall RankedMatchPickHeroFailedMessage::RankedMatchPickHeroFailedMessage(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  char v9; // w23
  __int64 result; // x0

  v9 = a4 & 1;
  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = a2;
  *(a1 + 136) = a3;
  *(a1 + 144) = v9;
  *a1 = off_D50218;
  *(a1 + 152) = a5;
  return result;
}
// D50218: using guessed type void (__fastcall *off_D50218[2])(PiranhaMessage *__hidden this);

//----- (000000000090F888) ----------------------------------------------------
__int64 __fastcall RankedMatchPickHeroFailedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 136));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 144));
  return ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 152));
}

//----- (000000000094155C) ----------------------------------------------------
__int64 RankedMatchPickHeroFailedMessage::getServiceNodeType()
{
  return 57;
}

//----- (00000000009C9D60) ----------------------------------------------------
void __fastcall RankedMatchPickHeroFailedMessage::~RankedMatchPickHeroFailedMessage(_QWORD *a1)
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

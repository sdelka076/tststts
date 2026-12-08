//
// Group: CreatePlayerMapMessage
// Total functions: 13
//

//----- (00000000001B2A84) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapMessage::getGameModeVariation(__int64 a1)
{
  return *(a1 + 144);
}

//----- (0000000000228B58) ----------------------------------------------------
void __fastcall CreatePlayerMapMessage::setMapName(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  *(a1 + 136) = a2;
}

//----- (00000000002AC400) ----------------------------------------------------
__int64 CreatePlayerMapMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000356308) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapMessage::getMapEnvironmentData(__int64 a1)
{
  return *(a1 + 152);
}

//----- (000000000045A580) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapMessage::getMapName(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000476E38) ----------------------------------------------------
// Alternative name is '_ZN22CreatePlayerMapMessageC1Ev'
__int64 __fastcall CreatePlayerMapMessage::CreatePlayerMapMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D63788;
  *(a1 + 144) = -1;
  *(a1 + 152) = 0;
  return result;
}
// D63788: using guessed type void (__fastcall *off_D63788[2])(PiranhaMessage *__hidden this);

//----- (000000000051B42C) ----------------------------------------------------
__int64 CreatePlayerMapMessage::getMessageType()
{
  return 12100;
}

//----- (00000000005935BC) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapMessage::setMapEnvironmentData(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (0000000000603408) ----------------------------------------------------
void __fastcall CreatePlayerMapMessage::destruct(__int64 a1)
{
  void *v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = -1;
  *(a1 + 152) = 0;
}

//----- (00000000007DEC84) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapMessage::setGameModeVariation(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000008AAB38) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  return ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 152));
}

//----- (00000000008AB7B4) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  result = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 152) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000986AF4) ----------------------------------------------------
void __fastcall CreatePlayerMapMessage::~CreatePlayerMapMessage(_QWORD *a1)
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

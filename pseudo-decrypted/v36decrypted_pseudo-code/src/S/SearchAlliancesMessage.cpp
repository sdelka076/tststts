//
// Group: SearchAlliancesMessage
// Total functions: 22
//

//----- (0000000000268480) ----------------------------------------------------
__int64 SearchAlliancesMessage::getMessageType()
{
  return 14324;
}

//----- (00000000002BD3C8) ----------------------------------------------------
__int64 SearchAlliancesMessage::getServiceNodeType()
{
  return 11;
}

//----- (00000000002D52DC) ----------------------------------------------------
void __fastcall SearchAlliancesMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStream::writeInt(a1 + 16, *(a1 + 144));
  ByteStream::writeInt(a1 + 16, *(a1 + 148));
  ByteStream::writeInt(a1 + 16, *(a1 + 152));
  ByteStream::writeInt(a1 + 16, *(a1 + 156));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 164));
  ByteStream::writeInt(a1 + 16, *(a1 + 168));
  ByteStream::writeInt(a1 + 16, *(a1 + 160));
}

//----- (00000000003667CC) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::getMinMembers(__int64 a1)
{
  return *(a1 + 148);
}

//----- (00000000003898E8) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::setSearchString(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000003EEB28) ----------------------------------------------------
// Alternative name is '_ZN22SearchAlliancesMessageC1Ei'
__int64 __fastcall SearchAlliancesMessage::SearchAlliancesMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 168) = 0;
  *(a1 + 156) = 0;
  *a1 = off_D50408;
  *(a1 + 152) = 100;
  *(a1 + 164) = 0;
  return result;
}
// D50408: using guessed type void (__fastcall *off_D50408[2])(PiranhaMessage *__hidden this);

//----- (00000000004264D0) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::setMaxMembers(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (0000000000438C64) ----------------------------------------------------
// Alternative name is '_ZN22SearchAlliancesMessageC1Ev'
__int64 __fastcall SearchAlliancesMessage::SearchAlliancesMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 168) = 0;
  *(a1 + 156) = 0;
  *a1 = off_D50408;
  *(a1 + 152) = 100;
  *(a1 + 164) = 0;
  return result;
}
// D50408: using guessed type void (__fastcall *off_D50408[2])(PiranhaMessage *__hidden this);

//----- (000000000043AA84) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::setMinLevel(__int64 result, int a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (0000000000481170) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 144) = ByteStream::readInt(a1 + 16);
  *(a1 + 148) = ByteStream::readInt(a1 + 16);
  *(a1 + 152) = ByteStream::readInt(a1 + 16);
  *(a1 + 156) = ByteStream::readInt(a1 + 16);
  *(a1 + 164) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 168) = ByteStream::readInt(a1 + 16);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 160) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000628130) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::setFindOnlyJoinableClans(__int64 result, char a2)
{
  *(result + 164) = a2 & 1;
  return result;
}

//----- (00000000006444C0) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::getMinLevel(__int64 a1)
{
  return *(a1 + 160);
}

//----- (00000000006E34C0) ----------------------------------------------------
void __fastcall SearchAlliancesMessage::destruct(__int64 a1)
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
  *(a1 + 144) = 0;
  *(a1 + 168) = 0;
  *(a1 + 156) = 0;
  *(a1 + 152) = 100;
  *(a1 + 164) = 0;
}

//----- (0000000000770B8C) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::setMinMembers(__int64 result, int a2)
{
  *(result + 148) = a2;
  return result;
}

//----- (00000000007DDB8C) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::getScore(__int64 a1)
{
  return *(a1 + 168);
}

//----- (00000000007F10B4) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::removeSearchString(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000860E10) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::setMinTrophies(__int64 result, int a2)
{
  *(result + 156) = a2;
  return result;
}

//----- (000000000089BC94) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::getMaxMembers(__int64 a1)
{
  return *(a1 + 152);
}

//----- (00000000009010D0) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::getMinTrophies(__int64 a1)
{
  return *(a1 + 156);
}

//----- (0000000000914350) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::getFindOnlyJoinableClans(__int64 a1)
{
  return *(a1 + 164);
}

//----- (000000000092CFA0) ----------------------------------------------------
__int64 __fastcall SearchAlliancesMessage::setScore(__int64 result, int a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (0000000000A4E3E4) ----------------------------------------------------
void __fastcall SearchAlliancesMessage::~SearchAlliancesMessage(_QWORD *a1)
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

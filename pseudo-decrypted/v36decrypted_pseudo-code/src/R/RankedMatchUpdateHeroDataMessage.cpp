//
// Group: RankedMatchUpdateHeroDataMessage
// Total functions: 7
//

//----- (00000000001CDC30) ----------------------------------------------------
__int64 RankedMatchUpdateHeroDataMessage::getMessageType()
{
  return 12157;
}

//----- (0000000000268B80) ----------------------------------------------------
__int64 RankedMatchUpdateHeroDataMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000003F2438) ----------------------------------------------------
__int64 __fastcall RankedMatchUpdateHeroDataMessage::destruct(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
  return result;
}

//----- (0000000000461104) ----------------------------------------------------
__int64 __fastcall RankedMatchUpdateHeroDataMessage::encode(_QWORD *a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::writeDataReference(a1 + 2, a1[17]);
  ByteStreamHelper::writeDataReference(a1 + 2, a1[18]);
  return ByteStreamHelper::writeDataReference(a1 + 2, a1[19]);
}

//----- (000000000062A504) ----------------------------------------------------
__int64 __fastcall RankedMatchUpdateHeroDataMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 18) = ByteStreamHelper::readDataReference(a1 + 16);
  result = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 19) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000063BBC0) ----------------------------------------------------
// Alternative name is '_ZN32RankedMatchUpdateHeroDataMessageC1Ev'
__int64 __fastcall RankedMatchUpdateHeroDataMessage::RankedMatchUpdateHeroDataMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  a1[18] = 0;
  a1[19] = 0;
  *a1 = off_D35A08;
  a1[17] = 0;
  return result;
}
// D35A08: using guessed type void (__fastcall *off_D35A08[2])(PiranhaMessage *__hidden this);

//----- (0000000000A5C3F4) ----------------------------------------------------
void __fastcall RankedMatchUpdateHeroDataMessage::~RankedMatchUpdateHeroDataMessage(_QWORD *a1)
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

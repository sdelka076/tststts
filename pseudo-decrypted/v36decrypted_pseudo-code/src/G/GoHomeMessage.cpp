//
// Group: GoHomeMessage
// Total functions: 12
//

//----- (000000000027B89C) ----------------------------------------------------
// Alternative name is '_ZN13GoHomeMessageC1Ev'
__int64 __fastcall GoHomeMessage::GoHomeMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D3E7F8;
  *(a1 + 132) = 0;
  return result;
}
// D3E7F8: using guessed type void (__fastcall *off_D3E7F8[2])(PiranhaMessage *__hidden this);

//----- (00000000002D91A0) ----------------------------------------------------
__int64 __fastcall GoHomeMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBoolean(a1 + 16, *(a1 + 132));
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 133));
}

//----- (00000000003ED8BC) ----------------------------------------------------
bool __fastcall GoHomeMessage::decode(PiranhaMessage *a1)
{
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readBoolean(a1 + 16);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 133) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000005734DC) ----------------------------------------------------
__int64 GoHomeMessage::getServiceNodeType()
{
  return 27;
}

//----- (00000000005D4620) ----------------------------------------------------
__int64 GoHomeMessage::getMessageType()
{
  return 14101;
}

//----- (00000000005E22F4) ----------------------------------------------------
__int64 __fastcall GoHomeMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  return result;
}

//----- (0000000000658F80) ----------------------------------------------------
__int64 __fastcall GoHomeMessage::setClearActiveBattle(__int64 result, char a2)
{
  *(result + 132) = a2 & 1;
  return result;
}

//----- (0000000000705694) ----------------------------------------------------
__int64 __fastcall GoHomeMessage::setVoteUpForPlayerMap(__int64 result, char a2)
{
  *(result + 133) = a2 & 1;
  return result;
}

//----- (00000000008B3294) ----------------------------------------------------
// Alternative name is '_ZN13GoHomeMessageC1Ei'
__int64 __fastcall GoHomeMessage::GoHomeMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D3E7F8;
  *(a1 + 132) = 0;
  return result;
}
// D3E7F8: using guessed type void (__fastcall *off_D3E7F8[2])(PiranhaMessage *__hidden this);

//----- (000000000090B1B8) ----------------------------------------------------
__int64 __fastcall GoHomeMessage::isVoteUpForPlayerMap(__int64 a1)
{
  return *(a1 + 133);
}

//----- (000000000090F77C) ----------------------------------------------------
__int64 __fastcall GoHomeMessage::getClearActiveBattle(__int64 a1)
{
  return *(a1 + 132);
}

//----- (0000000000A294A4) ----------------------------------------------------
void __fastcall GoHomeMessage::~GoHomeMessage(_QWORD *a1)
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

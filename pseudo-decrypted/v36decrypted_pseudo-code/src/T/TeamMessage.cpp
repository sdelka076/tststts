//
// Group: TeamMessage
// Total functions: 8
//

//----- (000000000027E3BC) ----------------------------------------------------
__int64 __fastcall TeamMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return TeamEntry::encode(*(a1 + 136), (a1 + 16));
}

//----- (000000000043B9A4) ----------------------------------------------------
// Alternative name is '_ZN11TeamMessageC1Ev'
__int64 __fastcall TeamMessage::TeamMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D2AA58;
  a1[17] = 0;
  return result;
}
// D2AA58: using guessed type void (__fastcall *off_D2AA58[2])(PiranhaMessage *__hidden this);

//----- (0000000000509E6C) ----------------------------------------------------
__int64 TeamMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000591814) ----------------------------------------------------
__int64 __fastcall TeamMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 136) = 0;
  return result;
}

//----- (0000000000685F8C) ----------------------------------------------------
__int64 TeamMessage::getMessageType()
{
  return 24124;
}

//----- (00000000006C3A9C) ----------------------------------------------------
// Alternative name is '_ZN11TeamMessageC1EP9TeamEntry'
__int64 __fastcall TeamMessage::TeamMessage(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D2AA58;
  a1[17] = a2;
  return result;
}
// D2AA58: using guessed type void (__fastcall *off_D2AA58[2])(PiranhaMessage *__hidden this);

//----- (00000000007061C4) ----------------------------------------------------
__int64 __fastcall TeamMessage::decode(PiranhaMessage *a1)
{
  __int64 v2; // x20

  PiranhaMessage::decode(a1);
  v2 = ___Znwm(0x70u);
  TeamEntry::TeamEntry(v2);
  *(a1 + 17) = v2;
  return TeamEntry::decode(v2, a1 + 16);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000980EC4) ----------------------------------------------------
void __fastcall TeamMessage::~TeamMessage(_QWORD *a1)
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

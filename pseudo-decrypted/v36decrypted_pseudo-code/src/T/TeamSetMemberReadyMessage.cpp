//
// Group: TeamSetMemberReadyMessage
// Total functions: 8
//

//----- (0000000000253168) ----------------------------------------------------
// Alternative name is '_ZN25TeamSetMemberReadyMessageC1Ev'
__int64 __fastcall TeamSetMemberReadyMessage::TeamSetMemberReadyMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D53868;
  *(a1 + 136) = 0;
  return result;
}
// D53868: using guessed type void (__fastcall *off_D53868[2])(PiranhaMessage *__hidden this);

//----- (00000000003552BC) ----------------------------------------------------
// Alternative name is '_ZN25TeamSetMemberReadyMessageC1Ebi'
__int64 __fastcall TeamSetMemberReadyMessage::TeamSetMemberReadyMessage(__int64 a1, char a2, int a3)
{
  char v3; // w21
  __int64 result; // x0

  v3 = a2 & 1;
  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = v3;
  *a1 = off_D53868;
  *(a1 + 136) = a3;
  return result;
}
// D53868: using guessed type void (__fastcall *off_D53868[2])(PiranhaMessage *__hidden this);

//----- (00000000003AB6BC) ----------------------------------------------------
__int64 __fastcall TeamSetMemberReadyMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}

//----- (000000000053E380) ----------------------------------------------------
__int64 TeamSetMemberReadyMessage::getMessageType()
{
  return 14355;
}

//----- (00000000006DB830) ----------------------------------------------------
void __fastcall TeamSetMemberReadyMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBoolean(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
}

//----- (00000000008A3D2C) ----------------------------------------------------
__int64 TeamSetMemberReadyMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000090C898) ----------------------------------------------------
__int64 __fastcall TeamSetMemberReadyMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readBoolean(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000009E8714) ----------------------------------------------------
void __fastcall TeamSetMemberReadyMessage::~TeamSetMemberReadyMessage(_QWORD *a1)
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

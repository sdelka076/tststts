//
// Group: TeamBotSlotDisableMessage
// Total functions: 10
//

//----- (000000000022B0D4) ----------------------------------------------------
__int64 __fastcall TeamBotSlotDisableMessage::setChangedSlot(__int64 result, int a2, char a3)
{
  *(result + 132) = a2;
  *(result + 136) = a3 & 1;
  return result;
}

//----- (00000000005C39A8) ----------------------------------------------------
__int64 TeamBotSlotDisableMessage::getServiceNodeType()
{
  return 23;
}

//----- (00000000005CEA3C) ----------------------------------------------------
__int64 __fastcall TeamBotSlotDisableMessage::isSlotDisabled(__int64 a1)
{
  return *(a1 + 136);
}

//----- (000000000062E31C) ----------------------------------------------------
__int64 __fastcall TeamBotSlotDisableMessage::getSlot(__int64 a1)
{
  return *(a1 + 132);
}

//----- (000000000064A1FC) ----------------------------------------------------
__int64 TeamBotSlotDisableMessage::getMessageType()
{
  return 14373;
}

//----- (000000000077021C) ----------------------------------------------------
__int64 __fastcall TeamBotSlotDisableMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 136));
}

//----- (000000000088A72C) ----------------------------------------------------
__int64 __fastcall TeamBotSlotDisableMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000008BD334) ----------------------------------------------------
bool __fastcall TeamBotSlotDisableMessage::decode(__int64 a1)
{
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readInt(a1 + 16);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000092FE6C) ----------------------------------------------------
__int64 __fastcall TeamBotSlotDisableMessage::TeamBotSlotDisableMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D59F20;
  *(a1 + 136) = 0;
  return result;
}
// D59F20: using guessed type void (__fastcall *off_D59F20[2])(PiranhaMessage *__hidden this);

//----- (0000000000983AEC) ----------------------------------------------------
void __fastcall TeamBotSlotDisableMessage::~TeamBotSlotDisableMessage(_QWORD *a1)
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

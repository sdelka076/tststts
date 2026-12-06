//
// Group: AccountIdentifiersMessage
// Total functions: 10
//

//----- (0000000000198ABC) ----------------------------------------------------
__int64 __fastcall AccountIdentifiersMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 17) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000362D60) ----------------------------------------------------
__int64 __fastcall AccountIdentifiersMessage::removeADID(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000053EAC8) ----------------------------------------------------
__int64 AccountIdentifiersMessage::getMessageType()
{
  return 10111;
}

//----- (0000000000642D84) ----------------------------------------------------
// Alternative name is '_ZN25AccountIdentifiersMessageC1Ev'
__int64 __fastcall AccountIdentifiersMessage::AccountIdentifiersMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D4EFB0;
  a1[17] = 0;
  return result;
}
// D4EFB0: using guessed type void (__fastcall *off_D4EFB0[2])(PiranhaMessage *__hidden this);

//----- (00000000006C68D8) ----------------------------------------------------
__int64 AccountIdentifiersMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000075F4E8) ----------------------------------------------------
void __fastcall AccountIdentifiersMessage::destruct(__int64 a1)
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
}

//----- (000000000087E2A8) ----------------------------------------------------
void __fastcall AccountIdentifiersMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, *(a1 + 136));
}

//----- (000000000095EF28) ----------------------------------------------------
// Alternative name is '_ZN25AccountIdentifiersMessageC1Ei'
__int64 __fastcall AccountIdentifiersMessage::AccountIdentifiersMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D4EFB0;
  a1[17] = 0;
  return result;
}
// D4EFB0: using guessed type void (__fastcall *off_D4EFB0[2])(PiranhaMessage *__hidden this);

//----- (0000000000974770) ----------------------------------------------------
__int64 __fastcall AccountIdentifiersMessage::setADID(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000009A6850) ----------------------------------------------------
void __fastcall AccountIdentifiersMessage::~AccountIdentifiersMessage(_QWORD *a1)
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

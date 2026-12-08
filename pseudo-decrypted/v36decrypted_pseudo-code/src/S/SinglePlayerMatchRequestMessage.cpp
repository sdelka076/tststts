//
// Group: SinglePlayerMatchRequestMessage
// Total functions: 8
//

//----- (00000000002AAC4C) ----------------------------------------------------
// Alternative name is '_ZN31SinglePlayerMatchRequestMessageC1EiPK18LogicCharacterDataPK13LogicSkinData'
__int64 __fastcall SinglePlayerMatchRequestMessage::SinglePlayerMatchRequestMessage(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = a3;
  *(a1 + 144) = a4;
  *a1 = off_D59248;
  *(a1 + 152) = a2;
  return result;
}
// D59248: using guessed type void (__fastcall *off_D59248[2])(PiranhaMessage *__hidden this);

//----- (000000000060D11C) ----------------------------------------------------
// Alternative name is '_ZN31SinglePlayerMatchRequestMessageC1Ev'
__int64 __fastcall SinglePlayerMatchRequestMessage::SinglePlayerMatchRequestMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D59248;
  *(a1 + 152) = 0;
  return result;
}
// D59248: using guessed type void (__fastcall *off_D59248[2])(PiranhaMessage *__hidden this);

//----- (00000000006E1DA4) ----------------------------------------------------
void __fastcall SinglePlayerMatchRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 136));
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
}

//----- (000000000085B0BC) ----------------------------------------------------
__int64 __fastcall SinglePlayerMatchRequestMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 144) = ByteStreamHelper::readDataReference(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000879784) ----------------------------------------------------
__int64 SinglePlayerMatchRequestMessage::getMessageType()
{
  return 14118;
}

//----- (000000000090D404) ----------------------------------------------------
__int64 __fastcall SinglePlayerMatchRequestMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  return result;
}

//----- (0000000000910A8C) ----------------------------------------------------
__int64 SinglePlayerMatchRequestMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000009B3810) ----------------------------------------------------
void __fastcall SinglePlayerMatchRequestMessage::~SinglePlayerMatchRequestMessage(_QWORD *a1)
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

//
// Group: SetDeviceTokenMessage
// Total functions: 14
//

//----- (00000000001B5548) ----------------------------------------------------
void __fastcall SetDeviceTokenMessage::destruct(__int64 a1)
{
  void *v2; // x0
  _QWORD *v3; // x19
  void *v4; // t1

  PiranhaMessage::destruct(a1);
  v4 = *(a1 + 136);
  v3 = (a1 + 136);
  v2 = v4;
  if ( v4 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
}

//----- (000000000025F208) ----------------------------------------------------
__int64 __fastcall SetDeviceTokenMessage::getDeviceToken(__int64 a1)
{
  return *(a1 + 136);
}

//----- (000000000027AABC) ----------------------------------------------------
void __fastcall SetDeviceTokenMessage::setDeviceToken(__int64 a1, _BYTE *a2, int a3)
{
  void *v4; // x0
  _BYTE *v7; // x0
  __int64 v8; // x9

  v4 = *(a1 + 136);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 136) = 0;
  *(a1 + 144) = a3;
  if ( a2 )
  {
    v7 = ___Znam(a3);
    *(a1 + 136) = v7;
    if ( a3 >= 1 )
    {
      *v7 = *a2;
      if ( a3 != 1 )
      {
        v8 = 1;
        do
        {
          *(*(a1 + 136) + v8) = a2[v8];
          ++v8;
        }
        while ( a3 != v8 );
      }
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002C2024) ----------------------------------------------------
// Alternative name is '_ZN21SetDeviceTokenMessageC1Ev'
__int64 __fastcall SetDeviceTokenMessage::SetDeviceTokenMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D3B758;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D3B758: using guessed type void (__fastcall *off_D3B758[2])(PiranhaMessage *__hidden this);

//----- (00000000005CEAC8) ----------------------------------------------------
__int64 SetDeviceTokenMessage::getMessageType()
{
  return 10113;
}

//----- (00000000005D4DE8) ----------------------------------------------------
// Alternative name is '_ZN21SetDeviceTokenMessageC1Ei'
__int64 __fastcall SetDeviceTokenMessage::SetDeviceTokenMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D3B758;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D3B758: using guessed type void (__fastcall *off_D3B758[2])(PiranhaMessage *__hidden this);

//----- (0000000000616A8C) ----------------------------------------------------
void __fastcall SetDeviceTokenMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBytes(a1 + 16, *(a1 + 136), *(a1 + 144));
  ByteStream::writeInt(a1 + 16, *(a1 + 148));
}

//----- (0000000000696A00) ----------------------------------------------------
__int64 __fastcall SetDeviceTokenMessage::setAntihackFlags(__int64 result, int a2)
{
  *(result + 148) = a2;
  return result;
}

//----- (00000000007B71D8) ----------------------------------------------------
void __fastcall SetDeviceTokenMessage::decode(__int64 a1)
{
  int Int; // w0

  PiranhaMessage::decode(a1);
  Int = ByteStream::readInt(a1 + 16);
  *(a1 + 144) = Int;
  if ( Int < 1001 )
  {
    *(a1 + 136) = ByteStream::readBytes(a1 + 16, Int, 900000);
    *(a1 + 148) = ByteStream::readInt(a1 + 16);
  }
  else
  {
    Debugger::error("Illegal byte array length encountered.");
  }
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008E5498) ----------------------------------------------------
__int64 __fastcall SetDeviceTokenMessage::removeDeviceToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000009083F0) ----------------------------------------------------
__int64 __fastcall SetDeviceTokenMessage::getAntihackFlags(__int64 a1)
{
  return *(a1 + 148);
}

//----- (0000000000908818) ----------------------------------------------------
__int64 __fastcall SetDeviceTokenMessage::getDeviceTokenLength(__int64 a1)
{
  return *(a1 + 144);
}

//----- (000000000099AB68) ----------------------------------------------------
__int64 SetDeviceTokenMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000A49714) ----------------------------------------------------
void __fastcall SetDeviceTokenMessage::~SetDeviceTokenMessage(_QWORD *a1)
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

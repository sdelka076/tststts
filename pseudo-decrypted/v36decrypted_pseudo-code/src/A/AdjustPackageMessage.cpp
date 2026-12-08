//
// Group: AdjustPackageMessage
// Total functions: 10
//

//----- (00000000002185D4) ----------------------------------------------------
__int64 __fastcall AdjustPackageMessage::decode(__int64 a1)
{
  int BytesLength; // w0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 148) = ByteStream::readInt(a1 + 16);
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 144) = BytesLength;
  result = ByteStream::readBytes(a1 + 16, BytesLength, 900000);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000002CF404) ----------------------------------------------------
// Alternative name is '_ZN20AdjustPackageMessageC1Ev'
__int64 __fastcall AdjustPackageMessage::AdjustPackageMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D54EF8;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D54EF8: using guessed type void (__fastcall *off_D54EF8[2])(PiranhaMessage *__hidden this);

//----- (000000000045D020) ----------------------------------------------------
void __fastcall AdjustPackageMessage::setPackageData(__int64 a1, _BYTE *a2, int a3)
{
  void *v4; // x0
  _BYTE *v7; // x0
  __int64 v8; // x9

  v4 = *(a1 + 136);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 136) = 0;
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
  *(a1 + 144) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006822C4) ----------------------------------------------------
__int64 AdjustPackageMessage::getMessageType()
{
  return 17338;
}

//----- (00000000006ABF54) ----------------------------------------------------
__int64 __fastcall AdjustPackageMessage::removePackageData(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000006C1C9C) ----------------------------------------------------
// Alternative name is '_ZN20AdjustPackageMessageC1Ei'
__int64 __fastcall AdjustPackageMessage::AdjustPackageMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D54EF8;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D54EF8: using guessed type void (__fastcall *off_D54EF8[2])(PiranhaMessage *__hidden this);

//----- (00000000007FF114) ----------------------------------------------------
void __fastcall AdjustPackageMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 148));
  ByteStream::writeBytes(a1 + 16, *(a1 + 136), *(a1 + 144));
}

//----- (000000000092A6C4) ----------------------------------------------------
void __fastcall AdjustPackageMessage::destruct(__int64 a1)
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

//----- (000000000096FC2C) ----------------------------------------------------
__int64 AdjustPackageMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000A5FE8C) ----------------------------------------------------
void __fastcall AdjustPackageMessage::~AdjustPackageMessage(_QWORD *a1)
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

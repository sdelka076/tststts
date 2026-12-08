//
// Group: LogicDeviceLinkErrorMessage
// Total functions: 11
//

//----- (00000000001C5B94) ----------------------------------------------------
__int64 LogicDeviceLinkErrorMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000021EC00) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkErrorMessage::allowBack(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000003AEC28) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkErrorMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}

//----- (0000000000459064) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkErrorMessage::setAllowBack(__int64 result, char a2)
{
  *(result + 132) = a2 & 1;
  return result;
}

//----- (0000000000639DE8) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkErrorMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readBoolean(a1 + 16);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000006B83BC) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkErrorMessage::getErrorCode(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000006D88A4) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkErrorMessage::setErrorCode(__int64 result, int a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000007B6904) ----------------------------------------------------
// Alternative name is '_ZN27LogicDeviceLinkErrorMessageC1Ev'
__int64 __fastcall LogicDeviceLinkErrorMessage::LogicDeviceLinkErrorMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D53458;
  *(a1 + 136) = 0;
  return result;
}
// D53458: using guessed type void (__fastcall *off_D53458[2])(PiranhaMessage *__hidden this);

//----- (0000000000891264) ----------------------------------------------------
void __fastcall LogicDeviceLinkErrorMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBoolean(a1 + 16, *(a1 + 132));
  ByteStream::writeInt(a1 + 16, *(a1 + 136));
}

//----- (00000000008BCDAC) ----------------------------------------------------
__int64 LogicDeviceLinkErrorMessage::getMessageType()
{
  return 26008;
}

//----- (0000000000A3F8F8) ----------------------------------------------------
void __fastcall LogicDeviceLinkErrorMessage::~LogicDeviceLinkErrorMessage(_QWORD *a1)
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

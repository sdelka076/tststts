//
// Group: TeamReportChatMessage
// Total functions: 12
//

//----- (00000000001C4698) ----------------------------------------------------
void __fastcall TeamReportChatMessage::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (000000000028F554) ----------------------------------------------------
__int64 __fastcall TeamReportChatMessage::getReportedAvatarId(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000002E5948) ----------------------------------------------------
__int64 __fastcall TeamReportChatMessage::setReportedAvatarId(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000054EA54) ----------------------------------------------------
__int64 TeamReportChatMessage::getMessageType()
{
  return 14364;
}

//----- (000000000060BE98) ----------------------------------------------------
// Alternative name is '_ZN21TeamReportChatMessageC1Ei'
__int64 __fastcall TeamReportChatMessage::TeamReportChatMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D57F10;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D57F10: using guessed type void (__fastcall *off_D57F10[2])(PiranhaMessage *__hidden this);

//----- (000000000063E3A8) ----------------------------------------------------
// Alternative name is '_ZN21TeamReportChatMessageC1Ev'
__int64 __fastcall TeamReportChatMessage::TeamReportChatMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D57F10;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D57F10: using guessed type void (__fastcall *off_D57F10[2])(PiranhaMessage *__hidden this);

//----- (00000000006FCABC) ----------------------------------------------------
__int64 __fastcall TeamReportChatMessage::getId(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000006FE608) ----------------------------------------------------
__int64 TeamReportChatMessage::getServiceNodeType()
{
  return 23;
}

//----- (000000000072E250) ----------------------------------------------------
__int64 __fastcall TeamReportChatMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  return ChecksumEncoder::writeLong(a1 + 16, *(a1 + 144));
}

//----- (00000000008A6DD8) ----------------------------------------------------
_QWORD *__fastcall TeamReportChatMessage::decode(PiranhaMessage *a1)
{
  _QWORD *result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStream::readLong(a1 + 16);
  result = ByteStream::readLong(a1 + 16);
  *(a1 + 18) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008C0824) ----------------------------------------------------
__int64 __fastcall TeamReportChatMessage::setId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000A36760) ----------------------------------------------------
void __fastcall TeamReportChatMessage::~TeamReportChatMessage(_QWORD *a1)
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

//
// Group: AvailableServerCommandMessage
// Total functions: 10
//

//----- (0000000000282154) ----------------------------------------------------
__int64 __fastcall AvailableServerCommandMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = *(a1 + 136);
  if ( result )
  {
    (**result)(result);
    result = *(a1 + 136);
    if ( result )
      result = (*(*result + 16LL))(result);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000002CF664) ----------------------------------------------------
void __fastcall AvailableServerCommandMessage::setServerCommand(__int64 a1, __int64 a2)
{
  if ( *(a1 + 136) )
    Debugger::error(str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12037);
  *(a1 + 136) = a2;
}

//----- (000000000040E23C) ----------------------------------------------------
__int64 __fastcall AvailableServerCommandMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return LogicCommandManager::encodeCommand(a1 + 16, *(a1 + 136));
}

//----- (0000000000558524) ----------------------------------------------------
// Alternative name is '_ZN29AvailableServerCommandMessageC1Ei'
__int64 __fastcall AvailableServerCommandMessage::AvailableServerCommandMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D2DED0;
  a1[17] = 0;
  return result;
}
// D2DED0: using guessed type void (__fastcall *off_D2DED0[2])(PiranhaMessage *__hidden this);

//----- (00000000005E6FA0) ----------------------------------------------------
__int64 AvailableServerCommandMessage::getMessageType()
{
  return 24111;
}

//----- (00000000007F9FDC) ----------------------------------------------------
_BYTE *__fastcall AvailableServerCommandMessage::decode(PiranhaMessage *a1)
{
  void (__fastcall ***v2)(_QWORD); // x0
  __int64 v3; // x0
  _BYTE *result; // x0
  _BYTE *v5; // x20

  PiranhaMessage::decode(a1);
  v2 = *(a1 + 17);
  if ( v2 )
  {
    (**v2)(v2);
    v3 = *(a1 + 17);
    if ( v3 )
      (*(*v3 + 16LL))(v3);
    *(a1 + 17) = 0;
  }
  result = LogicCommandManager::decodeCommand(a1 + 16, 0, 1);
  if ( result )
  {
    v5 = result;
    if ( (*(*result + 32LL))(result) < 200 || (result = (*(*v5 + 32LL))(v5), result > 499) )
    {
      (**v5)(v5);
      return (*(*v5 + 16LL))(v5);
    }
    else
    {
      *(a1 + 17) = v5;
    }
  }
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008A80B4) ----------------------------------------------------
__int64 AvailableServerCommandMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000096FC44) ----------------------------------------------------
// Alternative name is '_ZN29AvailableServerCommandMessageC1Ev'
__int64 __fastcall AvailableServerCommandMessage::AvailableServerCommandMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D2DED0;
  a1[17] = 0;
  return result;
}
// D2DED0: using guessed type void (__fastcall *off_D2DED0[2])(PiranhaMessage *__hidden this);

//----- (000000000097B22C) ----------------------------------------------------
__int64 __fastcall AvailableServerCommandMessage::removeServerCommand(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000A585C0) ----------------------------------------------------
void __fastcall AvailableServerCommandMessage::~AvailableServerCommandMessage(_QWORD *a1)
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

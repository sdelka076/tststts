//
// Group: PiranhaMessage
// Total functions: 17
//

//----- (0000000000247DE0) ----------------------------------------------------
void PiranhaMessage::getEncodingLength()
{
  __asm { BR              X8 }
}
// 247E0C: unbalanced stack, ignored a potential tail call

//----- (00000000002611E8) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::isServerToClientMessage(__int64 a1)
{
  int v1; // w0

  v1 = (*(*a1 + 40LL))(a1);
  return ((v1 - 20000) >> 4 < 0x271) | ((v1 - 40000) >> 4 < 0x271);
}

//----- (0000000000268AF0) ----------------------------------------------------
void __fastcall PiranhaMessage::PiranhaMessage(__int64 a1, int a2, int a3)
{
  __int64 v3; // x22

  v3 = a1 + 16;
  *a1 = off_D22E28;
  ByteStream::ByteStream(a1 + 16, 0);
  *(a1 + 128) = 0;
  *(a1 + 8) = 0;
  ByteStream::ensureCapacity(v3, a3);
  *(a1 + 8) = a2;
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);

//----- (0000000000446374) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::getProxySessionId(__int64 a1)
{
  return *(a1 + 128);
}

//----- (000000000048A23C) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::setMessageVersion(__int64 a1, __int64 a2)
{
  return _sub_48A250(a1, a2);
}

//----- (0000000000571A94) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::getMessageVersion(__int64 a1)
{
  return _sub_571AA8(a1);
}

//----- (00000000005FC924) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::setProxySessionId(__int64 result, int a2)
{
  *(result + 128) = a2;
  return result;
}

//----- (0000000000610870) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::getMessageBytes(__int64 a1)
{
  return a1 + 16;
}

//----- (000000000069AB0C) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::getByteStream(__int64 a1)
{
  return _sub_69AB34(a1);
}

//----- (000000000071C280) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = ByteStream::destruct((a1 + 16));
  *(a1 + 128) = 0;
  *(a1 + 8) = 0;
  return result;
}

//----- (0000000000864010) ----------------------------------------------------
__int64 PiranhaMessage::PiranhaMessage()
{
  return _sub_86404C();
}

//----- (00000000008F29A0) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::setStringFilter(__int64 a1, __int64 a2)
{
  return ByteStream::setFilteredStringFilter(a1 + 16, a2);
}

//----- (00000000008F2E70) ----------------------------------------------------
void PiranhaMessage::encode()
{
  unsigned __int64 v0; // x30
  int v1; // w8
  unsigned __int64 v2; // x9
  int i; // [xsp+Ch] [xbp-24h]
  unsigned __int64 v4; // [xsp+10h] [xbp-20h]
  bool v5; // [xsp+1Fh] [xbp-11h]
  __int64 vars0; // [xsp+30h] [xbp+0h]

  for ( i = 2; ; i = 1 )
  {
    v1 = i == 1 ? 2 : 1;
    if ( v1 != 1 )
      break;
    v4 = libg_end;
    v5 = libg_end == 0;
  }
  if ( !v5 )
  {
    if ( v0 > v4 || v0 < libg_begin || (v2 = *(vars0 + 8), v2 > v4) || v2 < libg_begin )
      AntiCheat::guard_callback(31);
  }
}
// 8F2E90: variable 'v5' is possibly undefined
// 8F2EE4: variable 'vars0' is possibly undefined
// 8F2EF0: variable 'v4' is possibly undefined
// 8F2F18: variable 'v0' is possibly undefined
// F7D988: using guessed type __int64 *libg_begin;
// 11EF158: using guessed type __int64 libg_end;

//----- (00000000008FEB70) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::clear(__int64 a1, int a2)
{
  return ByteStream::clear(a1 + 16, a2);
}

//----- (000000000090964C) ----------------------------------------------------
__int64 __fastcall PiranhaMessage::isClientToServerMessage(__int64 a1)
{
  int v1; // w0

  v1 = (*(*a1 + 40LL))(a1);
  return ((v1 - 10000) >> 4 < 0x271) | ((v1 - 30000) >> 4 < 0x271);
}

//----- (000000000091FC40) ----------------------------------------------------
char *__usercall PiranhaMessage::getMessageTypeName@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "<unknown PiranhaMessage>");
}

//----- (00000000009C2A24) ----------------------------------------------------
_QWORD *__fastcall PiranhaMessage::~PiranhaMessage(_QWORD *result)
{
  std::__shared_weak_count *v1; // x20
  _QWORD *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = result[13];
  *result = off_D22E28;
  result[2] = off_D5C468;
  v2 = result;
  result[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = v2[11];
    if ( !v5 )
      return result;
  }
  else
  {
LABEL_5:
    v5 = result[11];
    if ( !v5 )
      return result;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return result;
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

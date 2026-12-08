//
// Group: QuickChatStreamEntry
// Total functions: 10
//

//----- (00000000002443C8) ----------------------------------------------------
// Alternative name is '_ZN20QuickChatStreamEntryC1Ev'
long double __fastcall QuickChatStreamEntry::QuickChatStreamEntry(__int64 a1)
{
  long double result; // q0

  StreamEntry::StreamEntry(a1);
  *a1 = off_D36F80;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *&result = 0u;
  return result;
}
// D36F80: using guessed type void (__fastcall *off_D36F80[2])(StreamEntry *__hidden this);

//----- (00000000002D177C) ----------------------------------------------------
__int64 __fastcall QuickChatStreamEntry::removeTargetPlayerName(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 64);
  *(a1 + 64) = 0;
  return v1;
}

//----- (00000000003F81FC) ----------------------------------------------------
__int64 __fastcall QuickChatStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0

  StreamEntry::decode(a1, a2);
  *(a1 + 48) = ByteStreamHelper::readDataReference(a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
    v4 = (*(*a2 + 272LL))(a2);
  else
    v4 = 0;
  *(a1 + 56) = v4;
  *(a1 + 64) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 72) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 76) = result;
  return result;
}

//----- (0000000000481EDC) ----------------------------------------------------
void __fastcall QuickChatStreamEntry::setTargetId(__int64 a1, __int64 a2)
{
  void *v3; // x0

  v3 = *(a1 + 56);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 56) = a2;
}

//----- (000000000050960C) ----------------------------------------------------
__int64 __fastcall QuickChatStreamEntry::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x21

  StreamEntry::encode(a1, a2);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 48));
  v4 = *(a1 + 56);
  (*(*a2 + 64LL))(a2, v4 != 0);
  if ( v4 )
    (*(*a2 + 152LL))(a2, *(a1 + 56));
  (*(*a2 + 56LL))(a2, *(a1 + 64));
  (*(*a2 + 128LL))(a2, *(a1 + 72));
  return (*(*a2 + 128LL))(a2, *(a1 + 76));
}

//----- (000000000055363C) ----------------------------------------------------
long double __fastcall QuickChatStreamEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  long double result; // q0

  StreamEntry::destruct(a1);
  v2 = *(a1 + 56);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 64);
  *(a1 + 56) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000056E2D4) ----------------------------------------------------
void __fastcall QuickChatStreamEntry::setTargetPlayerName(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 64);
  if ( v2 )
  {
    String::~String(*(a1 + 64));
    ___ZdlPv(v2);
  }
  *(a1 + 64) = a2;
}

//----- (00000000006C67C8) ----------------------------------------------------
__int64 __fastcall QuickChatStreamEntry::removeTargetId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 56);
  *(a1 + 56) = 0;
  return v1;
}

//----- (00000000008925E0) ----------------------------------------------------
_OWORD *__fastcall QuickChatStreamEntry::clone(__int64 a1)
{
  _OWORD *v2; // x19
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  _QWORD v10[9]; // [xsp+8h] [xbp-98h] BYREF
  unsigned __int64 *v11; // [xsp+50h] [xbp-50h]
  unsigned __int64 *v12; // [xsp+60h] [xbp-40h]
  __int64 v13; // [xsp+78h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ByteStream::ByteStream(v10, 200);
  v2 = ___Znwm(0x50u);
  StreamEntry::StreamEntry(v2);
  *v2 = off_D36F80;
  v2[3] = 0u;
  v2[4] = 0u;
  (*(*a1 + 16LL))(a1, v10);
  ByteStream::setOffset(v10, 0, 0);
  (*(*v2 + 24LL))(v2, v10);
  ByteStream::destruct(v10);
  v3 = v12;
  v10[7] = off_D78020;
  v10[0] = off_D5C468;
  if ( v12 )
  {
    v4 = v12 + 1;
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
  }
  v6 = v11;
  if ( v11 )
  {
    v7 = v11 + 1;
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  return v2;
}
// D36F80: using guessed type void (__fastcall *off_D36F80[2])(StreamEntry *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A43E0C) ----------------------------------------------------
__int64 QuickChatStreamEntry::getStreamEntryType()
{
  return 8;
}

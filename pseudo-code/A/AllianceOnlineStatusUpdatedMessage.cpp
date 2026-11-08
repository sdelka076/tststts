//
// Group: AllianceOnlineStatusUpdatedMessage
// Total functions: 9
//

//----- (00000000001B4918) ----------------------------------------------------
void __fastcall AllianceOnlineStatusUpdatedMessage::encode(__int64 a1)
{
  __int64 v2; // x21

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  if ( *(a1 + 148) >= 1 )
  {
    v2 = 0;
    do
      StatusChangeEntry::encode(*(*(a1 + 136) + 8 * v2++), a1 + 16);
    while ( v2 < *(a1 + 148) );
  }
}

//----- (000000000027B08C) ----------------------------------------------------
__int64 AllianceOnlineStatusUpdatedMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000591470) ----------------------------------------------------
// Alternative name is '_ZN34AllianceOnlineStatusUpdatedMessageC1Ei'
__int64 __fastcall AllianceOnlineStatusUpdatedMessage::AllianceOnlineStatusUpdatedMessage(__int64 a1, int a2)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D75548;
  *(a1 + 132) = a2;
  return result;
}
// D75548: using guessed type void (__fastcall *off_D75548[2])(AllianceOnlineStatusUpdatedMessage *__hidden this);

//----- (0000000000744804) ----------------------------------------------------
void __fastcall AllianceOnlineStatusUpdatedMessage::decode(__int64 a1)
{
  int VInt; // w0
  int v3; // w21
  int v4; // w24
  __int64 v5; // x8
  __int64 v6; // x22
  int v7; // w26
  int v8; // w27
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x23
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  VInt = ByteStream::readVInt(a1 + 16);
  if ( VInt >= 1 )
  {
    v3 = VInt;
    v4 = 0;
    while ( 1 )
    {
      v6 = ___Znwm(0x10u);
      StatusChangeEntry::StatusChangeEntry(v6, a1 + 16);
      v7 = *(a1 + 148);
      if ( v7 != *(a1 + 144) )
        goto LABEL_4;
      v8 = 2 * v7 ? 2 * v7 : 5;
      if ( v7 >= v8 )
        goto LABEL_4;
      v9 = v8 >> 61 ? -1LL : 8LL * v8;
      v10 = ___Znam(v9);
      v11 = *(a1 + 136);
      v12 = (v7 - 1);
      v13 = v10;
      if ( v7 >= 1 )
        break;
LABEL_23:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v7 = *(a1 + 148);
      }
      *(a1 + 136) = v13;
      *(a1 + 144) = v8;
LABEL_4:
      v5 = *(a1 + 136);
      ++v4;
      *(a1 + 148) = v7 + 1;
      *(v5 + 8LL * v7) = v6;
      if ( v4 == v3 )
        return;
    }
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = v12;
      if ( v10 >= &v11[v17 + 1] || (v18 = v10 + v17 * 8 + 8 > v11, v15 = v7, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_22:
    v11 = *(a1 + 136);
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000076174C) ----------------------------------------------------
__int64 AllianceOnlineStatusUpdatedMessage::getMessageType()
{
  return 20207;
}

//----- (00000000007CB32C) ----------------------------------------------------
void __fastcall AllianceOnlineStatusUpdatedMessage::destruct(__int64 a1)
{
  int v2; // w9
  void **v3; // x13
  int v4; // w8
  void *v5; // x20
  unsigned __int64 v6; // x10
  int v7; // w9
  void **v8; // x11
  _OWORD *v9; // x13
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 148);
  if ( v2 )
  {
    do
    {
      v3 = *(a1 + 136);
      v4 = v2 - 1;
      v5 = *v3;
      *(a1 + 148) = v2 - 1;
      if ( v2 - 1 >= 1 )
      {
        v6 = (v2 - 2) + 1LL;
        v7 = v2 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        StatusChangeEntry::destruct(v5);
        ___ZdlPv(v5);
        v4 = *(a1 + 148);
      }
      v2 = v4;
    }
    while ( v4 );
  }
  *(a1 + 132) = 0;
}

//----- (0000000000895188) ----------------------------------------------------
// Alternative name is '_ZN34AllianceOnlineStatusUpdatedMessageC1Ev'
__int64 __fastcall AllianceOnlineStatusUpdatedMessage::AllianceOnlineStatusUpdatedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *a1 = off_D75548;
  *(a1 + 148) = 0;
  return result;
}
// D75548: using guessed type void (__fastcall *off_D75548[2])(AllianceOnlineStatusUpdatedMessage *__hidden this);

//----- (0000000000984400) ----------------------------------------------------
void __fastcall AllianceOnlineStatusUpdatedMessage::~AllianceOnlineStatusUpdatedMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D75548;
  v3 = a1 + 17;
  v2 = a1[17];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *a1 = off_D22E28;
  v4 = a1[13];
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v4 )
    goto LABEL_7;
  v5 = (v4 + 8);
  do
    v6 = __ldaxr(v5);
  while ( __stlxr(v6 - 1, v5) );
  if ( !v6 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    v7 = a1[11];
    if ( !v7 )
      goto LABEL_13;
  }
  else
  {
LABEL_7:
    v7 = a1[11];
    if ( !v7 )
      goto LABEL_13;
  }
  v8 = (v7 + 8);
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
LABEL_13:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D75548: using guessed type void (__fastcall *off_D75548[2])(AllianceOnlineStatusUpdatedMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A22FCC) ----------------------------------------------------
void __fastcall AllianceOnlineStatusUpdatedMessage::~AllianceOnlineStatusUpdatedMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D75548;
  v3 = a1 + 17;
  v2 = a1[17];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *a1 = off_D22E28;
  v4 = a1[13];
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v4 )
    goto LABEL_7;
  v5 = (v4 + 8);
  do
    v6 = __ldaxr(v5);
  while ( __stlxr(v6 - 1, v5) );
  if ( !v6 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    v7 = a1[11];
    if ( !v7 )
      return;
  }
  else
  {
LABEL_7:
    v7 = a1[11];
    if ( !v7 )
      return;
  }
  v8 = (v7 + 8);
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D75548: using guessed type void (__fastcall *off_D75548[2])(AllianceOnlineStatusUpdatedMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

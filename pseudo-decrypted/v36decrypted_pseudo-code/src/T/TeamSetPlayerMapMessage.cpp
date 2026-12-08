//
// Group: TeamSetPlayerMapMessage
// Total functions: 13
//

//----- (000000000018B39C) ----------------------------------------------------
void __fastcall TeamSetPlayerMapMessage::destruct(__int64 a1)
{
  void **v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (00000000002837B4) ----------------------------------------------------
__int64 __fastcall TeamSetPlayerMapMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 132) = *a2;
  return result;
}

//----- (00000000003241D4) ----------------------------------------------------
__int64 __fastcall TeamSetPlayerMapMessage::getMapId(__int64 a1)
{
  return a1 + 132;
}

//----- (0000000000436C80) ----------------------------------------------------
__int64 __fastcall TeamSetPlayerMapMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  ByteStreamHelper::decodeLogicLong(a1 + 16, (a1 + 132));
  result = ByteStreamHelper::readIntList(a1 + 16, 30);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000049C9BC) ----------------------------------------------------
void __fastcall TeamSetPlayerMapMessage::overrideDefaultModifiers(__int64 a1, __int64 a2)
{
  char **v2; // x20
  int v4; // w22
  __int64 v5; // x0
  char *v6; // x19
  __int64 v7; // x12
  __int64 v8; // x10
  __int64 v10; // x0
  unsigned __int64 v11; // x22
  char **v12; // x20
  __int64 v13; // x0
  char *v14; // x0
  __int64 v15; // x8
  char *v16; // x10
  __int64 v17; // x9
  char *v18; // x8
  char *v19; // x9
  __int64 v20; // x11
  char *v21; // x8
  int v22; // w10
  bool v23; // cf
  __int64 v24; // x15
  char *v25; // x14
  char *v26; // x12
  __int128 *v27; // x9
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  int v31; // t1
  __int64 v32; // x8
  __int64 v33; // x13
  _OWORD *v34; // x12
  __int128 *v35; // x10
  __int64 v36; // x13
  __int128 v37; // q0
  __int128 v38; // q1
  int v39; // t1

  v2 = *(a1 + 144);
  if ( v2 )
  {
    *(v2 + 3) = 0;
    v4 = *(a2 + 12);
    if ( *(v2 + 2) >= v4 )
    {
      v6 = *v2;
      v7 = 0;
      v8 = (v4 - 1);
      if ( v4 < 1 )
        goto LABEL_26;
    }
    else
    {
      if ( v4 >> 62 )
        v5 = -1;
      else
        v5 = 4LL * v4;
      v6 = ___Znam(v5);
      if ( *v2 )
        ___ZdaPv(*v2);
      v7 = *(v2 + 3);
      *v2 = v6;
      *(v2 + 2) = v4;
      v8 = (v4 - 1);
      if ( v4 < 1 )
        goto LABEL_26;
    }
    v19 = *a2;
    v20 = v8 + 1;
    v21 = &v6[4 * v7];
    if ( (v8 + 1) >= 8 )
    {
      if ( v21 >= &v19[4 * v8 + 4] || (v23 = v19 >= &v6[4 * v7 + 4 + 4 * v8], v22 = v4, v23) )
      {
        v24 = 4 * (v20 & 0x1FFFFFFF8LL);
        v22 = v4 - (v20 & 0xFFFFFFF8);
        v25 = &v6[4 * v7 + 16];
        v26 = &v19[v24];
        v21 += v24;
        v27 = (v19 + 16);
        v28 = v20 & 0x1FFFFFFF8LL;
        do
        {
          v29 = *(v27 - 1);
          v30 = *v27;
          v28 -= 8;
          v27 += 2;
          *(v25 - 1) = v29;
          *v25 = v30;
          v25 += 32;
        }
        while ( v28 );
        v19 = v26;
        if ( v20 == (v20 & 0x1FFFFFFF8LL) )
          goto LABEL_26;
      }
    }
    else
    {
      v22 = v4;
    }
    do
    {
      v31 = *v19;
      v19 += 4;
      --v22;
      *v21 = v31;
      v21 += 4;
    }
    while ( v22 > 0 );
LABEL_26:
    *(v2 + 3) = v4;
    return;
  }
  v10 = ___Znwm(0x10u);
  v11 = *(a2 + 12);
  v12 = v10;
  *(v10 + 8) = v11;
  *(v10 + 12) = v11;
  if ( v11 >> 62 )
    v13 = -1;
  else
    v13 = 4 * v11;
  v14 = ___Znam(v13);
  v15 = (v11 - 1);
  *v12 = v14;
  if ( v11 >= 1 )
  {
    v16 = *a2;
    v17 = v15 + 1;
    if ( (v15 + 1) >= 8 )
    {
      v32 = 4 * v15 + 4;
      if ( v14 >= &v16[v32] || &v14[v32] <= v16 )
      {
        v33 = 4 * (v17 & 0x1FFFFFFF8LL);
        v34 = v14 + 16;
        LODWORD(v11) = v11 - (v17 & 0xFFFFFFF8);
        v18 = &v16[v33];
        v14 += v33;
        v35 = (v16 + 16);
        v36 = v17 & 0x1FFFFFFF8LL;
        do
        {
          v37 = *(v35 - 1);
          v38 = *v35;
          v36 -= 8;
          v35 += 2;
          *(v34 - 1) = v37;
          *v34 = v38;
          v34 += 2;
        }
        while ( v36 );
        if ( v17 == (v17 & 0x1FFFFFFF8LL) )
          goto LABEL_34;
      }
      else
      {
        v18 = *a2;
      }
    }
    else
    {
      v18 = *a2;
    }
    do
    {
      v39 = *v18;
      v18 += 4;
      LODWORD(v11) = v11 - 1;
      *v14 = v39;
      v14 += 4;
    }
    while ( v11 > 0 );
  }
LABEL_34:
  *(a1 + 144) = v12;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000697F10) ----------------------------------------------------
__int64 TeamSetPlayerMapMessage::getMessageType()
{
  return 12110;
}

//----- (00000000006A959C) ----------------------------------------------------
// Alternative name is '_ZN23TeamSetPlayerMapMessageC1Ev'
_QWORD *__fastcall TeamSetPlayerMapMessage::TeamSetPlayerMapMessage(__int64 a1)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D3F250;
  result = LogicLong::LogicLong((a1 + 132));
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return result;
}
// D3F250: using guessed type void (__fastcall *off_D3F250[2])(TeamSetPlayerMapMessage *__hidden this);

//----- (00000000006CC338) ----------------------------------------------------
__int64 TeamSetPlayerMapMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000070A0B0) ----------------------------------------------------
_QWORD *__fastcall TeamSetPlayerMapMessage::disableAllModifiers(_QWORD *result)
{
  __int64 v1; // x8
  _QWORD *v2; // x19

  v1 = result[18];
  if ( v1 )
  {
    *(v1 + 12) = 0;
  }
  else
  {
    v2 = result;
    result = ___Znwm(0x10u);
    *result = 0;
    result[1] = 0;
    v2[18] = result;
  }
  return result;
}

//----- (000000000087DEC0) ----------------------------------------------------
// Alternative name is '_ZN23TeamSetPlayerMapMessageC1ERK9LogicLong'
_QWORD *__fastcall TeamSetPlayerMapMessage::TeamSetPlayerMapMessage(__int64 a1, _QWORD *a2)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D3F250;
  result = LogicLong::LogicLong((a1 + 132));
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 132) = *a2;
  return result;
}
// D3F250: using guessed type void (__fastcall *off_D3F250[2])(TeamSetPlayerMapMessage *__hidden this);

//----- (0000000000917478) ----------------------------------------------------
__int64 __fastcall TeamSetPlayerMapMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 132));
  return ByteStreamHelper::writeIntList(a1 + 16, *(a1 + 144));
}

//----- (00000000009E7204) ----------------------------------------------------
__int64 __fastcall TeamSetPlayerMapMessage::~TeamSetPlayerMapMessage(__int64 result)
{
  std::__shared_weak_count *v1; // x20
  __int64 v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = *(result + 104);
  *result = off_D22E28;
  *(result + 16) = off_D5C468;
  v2 = result;
  *(result + 132) = 0;
  *(result + 136) = 0;
  *(result + 72) = off_D78020;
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
    v5 = *(v2 + 88);
    if ( !v5 )
      return result;
  }
  else
  {
LABEL_5:
    v5 = *(result + 88);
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

//----- (0000000000A080A4) ----------------------------------------------------
void __fastcall TeamSetPlayerMapMessage::~TeamSetPlayerMapMessage(_QWORD *a1)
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
  *(a1 + 33) = 0;
  *(a1 + 34) = 0;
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

//
// Group: StartLoadingMessage
// Total functions: 12
//

//----- (00000000001943DC) ----------------------------------------------------
// Alternative name is '_ZN19StartLoadingMessageC1Ev'
_QWORD *__fastcall StartLoadingMessage::StartLoadingMessage(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x0
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  *(a1 + 140) = 0;
  *(a1 + 153) = 0;
  *(a1 + 164) = 0;
  *(a1 + 172) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *a1 = off_D2FCF8;
  *(a1 + 176) = 0;
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 200) = v2;
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *(a1 + 208) = v3;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 216) = result;
  return result;
}
// D2FCF8: using guessed type void (__fastcall *off_D2FCF8[2])(PiranhaMessage *__hidden this);

//----- (00000000001A372C) ----------------------------------------------------
void __fastcall StartLoadingMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x21

  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  ByteStream::writeInt(a1 + 16, *(a1 + 136));
  ByteStream::writeInt(a1 + 16, *(a1 + 140));
  ByteStream::writeInt(a1 + 16, *(*(a1 + 200) + 12LL));
  v2 = *(a1 + 200);
  if ( *(v2 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      LogicPlayer::encode(*(*v2 + 8 * v3), (a1 + 16));
      v2 = *(a1 + 200);
      ++v3;
    }
    while ( v3 < *(v2 + 12) );
  }
  ByteStream::writeInt(a1 + 16, *(*(a1 + 208) + 12LL));
  v4 = *(a1 + 208);
  if ( *(v4 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      LogicVector2::encode(*(*v4 + 8 * v5), a1 + 16);
      v4 = *(a1 + 208);
      ++v5;
    }
    while ( v5 < *(v4 + 12) );
  }
  ByteStream::writeInt(a1 + 16, *(*(a1 + 216) + 12LL));
  v6 = *(a1 + 216);
  if ( *(v6 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      ByteStream::writeInt(a1 + 16, *(*v6 + 4 * v7));
      v6 = *(a1 + 216);
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
  }
  ByteStream::writeInt(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  ByteStream::writeVInt(a1 + 16, *(a1 + 156));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 160));
  ByteStream::writeVInt(a1 + 16, *(a1 + 164));
  ByteStream::writeVInt(a1 + 16, *(a1 + 168));
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 184));
  ByteStreamHelper::writeBattlePlayerMap((a1 + 16), *(a1 + 192));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 172));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 173));
  ByteStream::writeVInt(a1 + 16, *(a1 + 176));
  ByteStream::writeVInt(a1 + 16, *(a1 + 180));
}

//----- (00000000001D0FE0) ----------------------------------------------------
__int64 StartLoadingMessage::getServiceNodeType()
{
  return 4;
}

//----- (0000000000223E74) ----------------------------------------------------
long double __fastcall StartLoadingMessage::destruct(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x22
  _QWORD *v4; // x20
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  __int64 v10; // x20
  __int64 v11; // x22
  void *v12; // x21
  void **v13; // x20
  __int64 v14; // x0
  void *v15; // x0
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 200);
  if ( *(v2 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = *(*v2 + 8 * v3);
      if ( v4 )
      {
        LogicPlayer::destruct(*(*v2 + 8 * v3));
        v5 = v4[29];
        if ( v5 )
          ___ZdaPv(v5);
        v4[29] = 0;
        v4[30] = 0;
        v6 = v4[18];
        if ( v6 )
          ___ZdaPv(v6);
        v4[18] = 0;
        v4[19] = 0;
        v7 = v4[16];
        if ( v7 )
          ___ZdaPv(v7);
        v4[16] = 0;
        v4[17] = 0;
        v8 = v4[13];
        if ( v8 )
          ___ZdaPv(v8);
        v4[13] = 0;
        v4[14] = 0;
        v9 = v4[11];
        if ( v9 )
          ___ZdaPv(v9);
        ___ZdlPv(v4);
        v2 = *(a1 + 200);
      }
      ++v3;
    }
    while ( v3 < *(v2 + 12) );
  }
  *(v2 + 12) = 0;
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  v10 = *(a1 + 208);
  *(a1 + 200) = 0;
  if ( *(v10 + 12) >= 1 )
  {
    v11 = 0;
    do
    {
      v12 = *(*v10 + 8 * v11);
      if ( v12 )
      {
        LogicVector2::destruct(*(*v10 + 8 * v11));
        ___ZdlPv(v12);
        v10 = *(a1 + 208);
      }
      ++v11;
    }
    while ( v11 < *(v10 + 12) );
  }
  *(v10 + 12) = 0;
  if ( v10 )
  {
    if ( *v10 )
      ___ZdaPv(*v10);
    ___ZdlPv(v10);
  }
  v13 = *(a1 + 216);
  *(a1 + 208) = 0;
  if ( v13 )
  {
    if ( *v13 )
      ___ZdaPv(*v13);
    ___ZdlPv(v13);
  }
  v14 = *(a1 + 192);
  *(a1 + 216) = 0;
  if ( v14 )
  {
    LogicBattlePlayerMap::destruct(v14);
    v15 = *(a1 + 192);
    if ( v15 )
      ___ZdlPv(v15);
    *(a1 + 192) = 0;
  }
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 153) = 0;
  *(a1 + 148) = 0;
  *(a1 + 164) = 0;
  *(a1 + 172) = 0;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000027A9B0) ----------------------------------------------------
__int64 StartLoadingMessage::getMessageType()
{
  return 20559;
}

//----- (00000000005D455C) ----------------------------------------------------
__int64 __fastcall StartLoadingMessage::removePlayerMap(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 192);
  *(a1 + 192) = 0;
  return v1;
}

//----- (00000000005E45A4) ----------------------------------------------------
void __fastcall StartLoadingMessage::setLocation(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  if ( a2 )
  {
    v3 = *(a1 + 192);
    if ( v3 )
    {
      LogicBattlePlayerMap::destruct(v3);
      v5 = *(a1 + 192);
      if ( v5 )
        ___ZdlPv(v5);
      *(a1 + 192) = 0;
    }
    *(a1 + 184) = a2;
  }
}

//----- (00000000006FFFD8) ----------------------------------------------------
__int64 __fastcall StartLoadingMessage::getLocation(__int64 a1)
{
  return *(a1 + 184);
}

//----- (000000000090A36C) ----------------------------------------------------
__int64 __fastcall StartLoadingMessage::getGameModeVariation(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 184);
  if ( v2 )
    return LogicLocationData::getGameModeVariation(v2);
  else
    return LogicBattlePlayerMap::getGameModeVariation(*(a1 + 192));
}

//----- (0000000000931EDC) ----------------------------------------------------
void __fastcall StartLoadingMessage::setPlayerMap(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  if ( a2 )
  {
    v3 = *(a1 + 192);
    *(a1 + 184) = 0;
    if ( v3 )
    {
      LogicBattlePlayerMap::destruct(v3);
      v5 = *(a1 + 192);
      if ( v5 )
        ___ZdlPv(v5);
      *(a1 + 192) = 0;
    }
    *(a1 + 192) = a2;
  }
}

//----- (00000000009575D0) ----------------------------------------------------
__int64 __fastcall StartLoadingMessage::decode(__int64 a1)
{
  int Int; // w0
  int v3; // w21
  int v4; // w24
  __int64 *v5; // x8
  __int64 v6; // x22
  __int64 v7; // x26
  int v8; // w27
  int v9; // w28
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x23
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  int v28; // w0
  int v29; // w21
  int v30; // w24
  __int64 *v31; // x8
  _QWORD *v32; // x22
  __int64 v33; // x26
  int v34; // w27
  int v35; // w28
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  __int64 *v38; // x8
  __int64 v39; // x9
  unsigned __int64 v40; // x23
  __int64 v41; // x11
  int v42; // w9
  _QWORD *v43; // x10
  __int64 v44; // x9
  __int64 v45; // x10
  _OWORD *v46; // x14
  __int64 *v47; // x13
  __int128 *v48; // x8
  __int64 v49; // x15
  __int128 v50; // q0
  __int128 v51; // q1
  __int64 v52; // t1
  int v53; // w21
  int v54; // w22
  int v55; // w24
  int v56; // w27
  int *v57; // x8
  __int64 v58; // x26
  int v59; // w28
  __int64 v60; // x0
  unsigned __int64 v61; // x0
  int *v62; // x8
  __int64 v63; // x9
  unsigned __int64 v64; // x23
  __int64 v65; // x11
  int *v66; // x9
  _DWORD *v67; // x10
  __int64 v68; // x9
  __int64 v69; // x10
  _OWORD *v70; // x13
  __int128 *v71; // x14
  __int64 v72; // x15
  __int128 v73; // q0
  __int128 v74; // q1
  int v75; // t1
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readInt(a1 + 16);
  *(a1 + 136) = ByteStream::readInt(a1 + 16);
  *(a1 + 140) = ByteStream::readInt(a1 + 16);
  Int = ByteStream::readInt(a1 + 16);
  if ( Int >= 1 )
  {
    v3 = Int;
    v4 = 0;
    while ( 1 )
    {
      v6 = ___Znwm(0x130u);
      LogicPlayer::LogicPlayer(v6);
      LogicPlayer::decode(v6, a1 + 16);
      v7 = *(a1 + 200);
      v8 = *(v7 + 12);
      if ( v8 == *(v7 + 8) )
      {
        v9 = 2 * v8 ? 2 * v8 : 5;
        if ( v8 < v9 )
          break;
      }
LABEL_4:
      v5 = *v7;
      ++v4;
      *(v7 + 12) = v8 + 1;
      v5[v8] = v6;
      if ( v4 == v3 )
        goto LABEL_25;
    }
    if ( v9 >> 61 )
      v10 = -1;
    else
      v10 = 8LL * v9;
    v11 = ___Znam(v10);
    v12 = *v7;
    v13 = (v8 - 1);
    v14 = v11;
    if ( v8 < 1 )
    {
LABEL_23:
      if ( v12 )
      {
        ___ZdaPv(v12);
        v8 = *(v7 + 12);
      }
      *v7 = v14;
      *(v7 + 8) = v9;
      goto LABEL_4;
    }
    v15 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v18 = v13;
      if ( v11 >= &v12[v18 + 1] || (v19 = v11 + v18 * 8 + 8 > v12, v16 = v8, v17 = v11, !v19) )
      {
        v20 = v15 & 0x1FFFFFFFCLL;
        v21 = (v11 + 16);
        v16 = v8 - (v15 & 0xFFFFFFFC);
        v22 = &v12[v20];
        v17 = (v11 + v20 * 8);
        v23 = (v12 + 2);
        v24 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 4;
          v23 += 2;
          *(v21 - 1) = v25;
          *v21 = v26;
          v21 += 2;
        }
        while ( v24 );
        v12 = v22;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v16 = v8;
      v17 = v11;
    }
    do
    {
      v27 = *v12++;
      --v16;
      *v17++ = v27;
    }
    while ( v16 > 0 );
LABEL_22:
    v12 = *v7;
    goto LABEL_23;
  }
LABEL_25:
  v28 = ByteStream::readInt(a1 + 16);
  if ( v28 >= 1 )
  {
    v29 = v28;
    v30 = 0;
    while ( 1 )
    {
      v32 = ___Znwm(8u);
      LogicVector2::LogicVector2(v32);
      LogicVector2::decode(v32, a1 + 16);
      v33 = *(a1 + 208);
      v34 = *(v33 + 12);
      if ( v34 == *(v33 + 8) )
      {
        v35 = 2 * v34 ? 2 * v34 : 5;
        if ( v34 < v35 )
          break;
      }
LABEL_28:
      v31 = *v33;
      ++v30;
      *(v33 + 12) = v34 + 1;
      v31[v34] = v32;
      if ( v30 == v29 )
        goto LABEL_49;
    }
    if ( v35 >> 61 )
      v36 = -1;
    else
      v36 = 8LL * v35;
    v37 = ___Znam(v36);
    v38 = *v33;
    v39 = (v34 - 1);
    v40 = v37;
    if ( v34 < 1 )
    {
LABEL_47:
      if ( v38 )
      {
        ___ZdaPv(v38);
        v34 = *(v33 + 12);
      }
      *v33 = v40;
      *(v33 + 8) = v35;
      goto LABEL_28;
    }
    v41 = v39 + 1;
    if ( (v39 + 1) >= 4 )
    {
      v44 = v39;
      if ( v37 >= &v38[v44 + 1] || (v19 = v37 + v44 * 8 + 8 > v38, v42 = v34, v43 = v37, !v19) )
      {
        v45 = v41 & 0x1FFFFFFFCLL;
        v46 = (v37 + 16);
        v42 = v34 - (v41 & 0xFFFFFFFC);
        v47 = &v38[v45];
        v43 = (v37 + v45 * 8);
        v48 = (v38 + 2);
        v49 = v41 & 0x1FFFFFFFCLL;
        do
        {
          v50 = *(v48 - 1);
          v51 = *v48;
          v49 -= 4;
          v48 += 2;
          *(v46 - 1) = v50;
          *v46 = v51;
          v46 += 2;
        }
        while ( v49 );
        v38 = v47;
        if ( v41 == (v41 & 0x1FFFFFFFCLL) )
          goto LABEL_46;
      }
    }
    else
    {
      v42 = v34;
      v43 = v37;
    }
    do
    {
      v52 = *v38++;
      --v42;
      *v43++ = v52;
    }
    while ( v42 > 0 );
LABEL_46:
    v38 = *v33;
    goto LABEL_47;
  }
LABEL_49:
  v53 = ByteStream::readInt(a1 + 16);
  v54 = ByteStream::readInt(a1 + 16);
  if ( v53 >= 1 )
  {
    v55 = 0;
    while ( 1 )
    {
      v58 = *(a1 + 216);
      v56 = *(v58 + 12);
      if ( v56 == *(v58 + 8) )
      {
        v59 = 2 * v56 ? 2 * v56 : 5;
        if ( v56 < v59 )
          break;
      }
LABEL_52:
      v57 = *v58;
      *(v58 + 12) = v56 + 1;
      v57[v56] = v54;
      ++v55;
      v54 = ByteStream::readInt(a1 + 16);
      if ( v55 == v53 )
        goto LABEL_72;
    }
    if ( v59 >> 62 )
      v60 = -1;
    else
      v60 = 4LL * v59;
    v61 = ___Znam(v60);
    v62 = *v58;
    v63 = (v56 - 1);
    v64 = v61;
    if ( v56 >= 1 )
    {
      v65 = v63 + 1;
      if ( (v63 + 1) < 8 )
      {
        v66 = *v58;
        v67 = v61;
        do
        {
LABEL_69:
          v75 = *v66++;
          --v56;
          *v67++ = v75;
        }
        while ( v56 > 0 );
        goto LABEL_70;
      }
      v68 = v63;
      if ( v61 < &v62[v68 + 1] )
      {
        v19 = v61 + v68 * 4 + 4 > v62;
        v66 = *v58;
        v67 = v61;
        if ( v19 )
          goto LABEL_69;
      }
      v69 = v65 & 0x1FFFFFFF8LL;
      v70 = (v61 + 16);
      v56 -= v65 & 0xFFFFFFF8;
      v66 = &v62[v69];
      v67 = (v61 + v69 * 4);
      v71 = (v62 + 4);
      v72 = v65 & 0x1FFFFFFF8LL;
      do
      {
        v73 = *(v71 - 1);
        v74 = *v71;
        v72 -= 8;
        v71 += 2;
        *(v70 - 1) = v73;
        *v70 = v74;
        v70 += 2;
      }
      while ( v72 );
      if ( v65 != (v65 & 0x1FFFFFFF8LL) )
        goto LABEL_69;
    }
LABEL_70:
    if ( v62 )
      ___ZdaPv(v62);
    v56 = *(v58 + 12);
    *v58 = v64;
    *(v58 + 8) = v59;
    goto LABEL_52;
  }
LABEL_72:
  *(a1 + 144) = v54;
  *(a1 + 148) = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = ByteStream::readVInt(a1 + 16);
  *(a1 + 156) = ByteStream::readVInt(a1 + 16);
  *(a1 + 160) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 164) = ByteStream::readVInt(a1 + 16);
  *(a1 + 168) = ByteStream::readVInt(a1 + 16);
  *(a1 + 184) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 192) = ByteStreamHelper::readBattlePlayerMap(a1 + 16);
  *(a1 + 172) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 173) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 176) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 180) = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000009FABDC) ----------------------------------------------------
void __fastcall StartLoadingMessage::~StartLoadingMessage(_QWORD *a1)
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

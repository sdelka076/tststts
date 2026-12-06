//
// Group: AskForAddableFriendsMessage
// Total functions: 12
//

//----- (00000000002543E8) ----------------------------------------------------
__int64 __fastcall AskForAddableFriendsMessage::removeGamecenterIds(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000002799A4) ----------------------------------------------------
__int64 __fastcall AskForAddableFriendsMessage::setGamecenterIds(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000035C3AC) ----------------------------------------------------
// Alternative name is '_ZN27AskForAddableFriendsMessageC1Ev'
__int64 __fastcall AskForAddableFriendsMessage::AskForAddableFriendsMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D37638;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D37638: using guessed type void (__fastcall *off_D37638[2])(PiranhaMessage *__hidden this);

//----- (00000000003E80C8) ----------------------------------------------------
void __fastcall AskForAddableFriendsMessage::destruct(__int64 a1)
{
  __int64 v2; // x20
  __int64 *v3; // x22
  __int64 v4; // x23
  void *v5; // x21
  __int64 v6; // x20
  __int64 v7; // x23
  void *v8; // x21

  PiranhaMessage::destruct(a1);
  v3 = (a1 + 136);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    if ( *(v2 + 12) < 1 )
      goto LABEL_26;
    v4 = 0;
    do
    {
      v5 = *(*v2 + 8 * v4);
      if ( v5 )
      {
        String::~String(*(*v2 + 8 * v4));
        ___ZdlPv(v5);
        v2 = *v3;
      }
      ++v4;
    }
    while ( v4 < *(v2 + 12) );
    if ( v2 )
    {
LABEL_26:
      if ( *v2 )
        ___ZdaPv(*v2);
      ___ZdlPv(v2);
    }
    *v3 = 0;
  }
  v6 = *(a1 + 144);
  if ( v6 )
  {
    if ( *(v6 + 12) < 1 )
      goto LABEL_27;
    v7 = 0;
    do
    {
      v8 = *(*v6 + 8 * v7);
      if ( v8 )
      {
        String::~String(*(*v6 + 8 * v7));
        ___ZdlPv(v8);
        v6 = *(a1 + 144);
      }
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
    if ( v6 )
    {
LABEL_27:
      if ( *v6 )
        ___ZdaPv(*v6);
      ___ZdlPv(v6);
    }
    *(a1 + 144) = 0;
  }
  *v3 = 0;
  *(a1 + 144) = 0;
}

//----- (0000000000518324) ----------------------------------------------------
void __fastcall AskForAddableFriendsMessage::decode(PiranhaMessage *a1)
{
  int Int; // w0
  int v3; // w21
  _QWORD *v4; // x22
  __int64 v5; // x0
  int v6; // w24
  __int64 *v7; // x8
  __int64 String; // x0
  __int64 v9; // x26
  __int64 v10; // x22
  int v11; // w27
  int v12; // w28
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x23
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  int v31; // w0
  int v32; // w21
  _QWORD *v33; // x22
  __int64 v34; // x0
  int v35; // w24
  __int64 *v36; // x8
  __int64 v37; // x0
  __int64 v38; // x26
  __int64 v39; // x22
  int v40; // w27
  int v41; // w28
  __int64 v42; // x0
  unsigned __int64 v43; // x0
  __int64 *v44; // x8
  __int64 v45; // x9
  unsigned __int64 v46; // x23
  __int64 v47; // x11
  int v48; // w9
  _QWORD *v49; // x10
  __int64 v50; // x9
  __int64 v51; // x10
  _OWORD *v52; // x14
  __int64 *v53; // x13
  __int128 *v54; // x8
  __int64 v55; // x15
  __int128 v56; // q0
  __int128 v57; // q1
  __int64 v58; // t1

  PiranhaMessage::decode(a1);
  Int = ByteStream::readInt(a1 + 16);
  if ( Int == -1 || (v3 = Int, Int >= 10001) )
  {
    *(a1 + 17) = 0;
  }
  else
  {
    if ( *(a1 + 17) )
    {
      if ( Int < 1 )
        goto LABEL_34;
      goto LABEL_11;
    }
    v4 = ___Znwm(0x10u);
    *v4 = 0;
    v4[1] = 0;
    *(v4 + 2) = v3;
    if ( v3 >> 61 )
      v5 = -1;
    else
      v5 = 8LL * v3;
    *v4 = ___Znam(v5);
    *(a1 + 17) = v4;
    if ( v3 >= 1 )
    {
LABEL_11:
      v6 = 0;
      while ( 1 )
      {
        String = ByteStream::readString(a1 + 16, 900000);
        v9 = *(a1 + 17);
        v10 = String;
        v11 = *(v9 + 12);
        if ( v11 == *(v9 + 8) )
        {
          v12 = 2 * v11 ? 2 * v11 : 5;
          if ( v11 < v12 )
            break;
        }
LABEL_13:
        v7 = *v9;
        ++v6;
        *(v9 + 12) = v11 + 1;
        v7[v11] = v10;
        if ( v6 == v3 )
          goto LABEL_34;
      }
      if ( v12 >> 61 )
        v13 = -1;
      else
        v13 = 8LL * v12;
      v14 = ___Znam(v13);
      v15 = *v9;
      v16 = (v11 - 1);
      v17 = v14;
      if ( v11 < 1 )
      {
LABEL_32:
        if ( v15 )
        {
          ___ZdaPv(v15);
          v11 = *(v9 + 12);
        }
        *v9 = v17;
        *(v9 + 8) = v12;
        goto LABEL_13;
      }
      v18 = v16 + 1;
      if ( (v16 + 1) >= 4 )
      {
        v21 = v16;
        if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
        {
          v23 = v18 & 0x1FFFFFFFCLL;
          v24 = (v14 + 16);
          v19 = v11 - (v18 & 0xFFFFFFFC);
          v25 = &v15[v23];
          v20 = (v14 + v23 * 8);
          v26 = (v15 + 2);
          v27 = v18 & 0x1FFFFFFFCLL;
          do
          {
            v28 = *(v26 - 1);
            v29 = *v26;
            v27 -= 4;
            v26 += 2;
            *(v24 - 1) = v28;
            *v24 = v29;
            v24 += 2;
          }
          while ( v27 );
          v15 = v25;
          if ( v18 == (v18 & 0x1FFFFFFFCLL) )
            goto LABEL_31;
        }
      }
      else
      {
        v19 = v11;
        v20 = v14;
      }
      do
      {
        v30 = *v15++;
        --v19;
        *v20++ = v30;
      }
      while ( v19 > 0 );
LABEL_31:
      v15 = *v9;
      goto LABEL_32;
    }
  }
LABEL_34:
  v31 = ByteStream::readInt(a1 + 16);
  if ( v31 == -1 || (v32 = v31, v31 >= 10001) )
  {
    *(a1 + 18) = 0;
    return;
  }
  if ( *(a1 + 18) )
  {
    if ( v31 < 1 )
      return;
    goto LABEL_44;
  }
  v33 = ___Znwm(0x10u);
  *v33 = 0;
  v33[1] = 0;
  *(v33 + 2) = v32;
  if ( v32 >> 61 )
    v34 = -1;
  else
    v34 = 8LL * v32;
  *v33 = ___Znam(v34);
  *(a1 + 18) = v33;
  if ( v32 >= 1 )
  {
LABEL_44:
    v35 = 0;
    while ( 1 )
    {
      v37 = ByteStream::readString(a1 + 16, 900000);
      v38 = *(a1 + 18);
      v39 = v37;
      v40 = *(v38 + 12);
      if ( v40 != *(v38 + 8) )
        goto LABEL_46;
      v41 = 2 * v40 ? 2 * v40 : 5;
      if ( v40 >= v41 )
        goto LABEL_46;
      v42 = v41 >> 61 ? -1LL : 8LL * v41;
      v43 = ___Znam(v42);
      v44 = *v38;
      v45 = (v40 - 1);
      v46 = v43;
      if ( v40 >= 1 )
        break;
LABEL_65:
      if ( v44 )
      {
        ___ZdaPv(v44);
        v40 = *(v38 + 12);
      }
      *v38 = v46;
      *(v38 + 8) = v41;
LABEL_46:
      v36 = *v38;
      ++v35;
      *(v38 + 12) = v40 + 1;
      v36[v40] = v39;
      if ( v35 == v32 )
        return;
    }
    v47 = v45 + 1;
    if ( (v45 + 1) >= 4 )
    {
      v50 = v45;
      if ( v43 >= &v44[v50 + 1] || (v22 = v43 + v50 * 8 + 8 > v44, v48 = v40, v49 = v43, !v22) )
      {
        v51 = v47 & 0x1FFFFFFFCLL;
        v52 = (v43 + 16);
        v48 = v40 - (v47 & 0xFFFFFFFC);
        v53 = &v44[v51];
        v49 = (v43 + v51 * 8);
        v54 = (v44 + 2);
        v55 = v47 & 0x1FFFFFFFCLL;
        do
        {
          v56 = *(v54 - 1);
          v57 = *v54;
          v55 -= 4;
          v54 += 2;
          *(v52 - 1) = v56;
          *v52 = v57;
          v52 += 2;
        }
        while ( v55 );
        v44 = v53;
        if ( v47 == (v47 & 0x1FFFFFFFCLL) )
          goto LABEL_64;
      }
    }
    else
    {
      v48 = v40;
      v49 = v43;
    }
    do
    {
      v58 = *v44++;
      --v48;
      *v49++ = v58;
    }
    while ( v48 > 0 );
LABEL_64:
    v44 = *v38;
    goto LABEL_65;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000059264C) ----------------------------------------------------
// Alternative name is '_ZN27AskForAddableFriendsMessageC1Ei'
__int64 __fastcall AskForAddableFriendsMessage::AskForAddableFriendsMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D37638;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D37638: using guessed type void (__fastcall *off_D37638[2])(PiranhaMessage *__hidden this);

//----- (00000000006CABFC) ----------------------------------------------------
__int64 __fastcall AskForAddableFriendsMessage::setFacebookIds(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000869414) ----------------------------------------------------
__int64 AskForAddableFriendsMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000091716C) ----------------------------------------------------
__int64 __fastcall AskForAddableFriendsMessage::removeFacebookIds(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000945BF4) ----------------------------------------------------
__int64 AskForAddableFriendsMessage::getMessageType()
{
  return 10503;
}

//----- (0000000000964968) ----------------------------------------------------
void __fastcall AskForAddableFriendsMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 i; // x22
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 j; // x22

  PiranhaMessage::encode();
  v2 = *(a1 + 136);
  if ( v2 )
  {
    v3 = *(v2 + 12);
    v4 = a1 + 16;
    ByteStream::writeInt(a1 + 16, *(v2 + 12));
    if ( v3 >= 1 )
    {
      for ( i = 0; i != v3; ++i )
        ByteStream::writeString(a1 + 16, *(**(a1 + 136) + 8 * i));
    }
    v6 = *(a1 + 144);
    if ( v6 )
      goto LABEL_6;
LABEL_11:
    ByteStream::writeInt(v4, -1);
    return;
  }
  v4 = a1 + 16;
  ByteStream::writeInt(a1 + 16, -1);
  v6 = *(a1 + 144);
  if ( !v6 )
    goto LABEL_11;
LABEL_6:
  v7 = *(v6 + 12);
  ByteStream::writeInt(v4, *(v6 + 12));
  if ( v7 >= 1 )
  {
    for ( j = 0; j != v7; ++j )
      ByteStream::writeString(v4, *(**(a1 + 144) + 8 * j));
  }
}

//----- (0000000000A56958) ----------------------------------------------------
void __fastcall AskForAddableFriendsMessage::~AskForAddableFriendsMessage(_QWORD *a1)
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

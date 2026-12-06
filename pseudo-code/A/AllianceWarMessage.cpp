//
// Group: AllianceWarMessage
// Total functions: 10
//

//----- (00000000001BA840) ----------------------------------------------------
__int64 AllianceWarMessage::getServiceNodeType()
{
  return 25;
}

//----- (0000000000230A2C) ----------------------------------------------------
__int64 AllianceWarMessage::getMessageType()
{
  return 24776;
}

//----- (0000000000262EF8) ----------------------------------------------------
__int64 __fastcall AllianceWarMessage::removeNodes(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (0000000000362200) ----------------------------------------------------
void __fastcall AllianceWarMessage::destruct(__int64 a1)
{
  void *v2; // x0
  void **v3; // x20
  void ***v4; // x22
  __int64 v5; // x23
  _QWORD *v6; // x21
  void *v7; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  void *v10; // x20
  void **v11; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  v4 = (a1 + 152);
  v3 = *(a1 + 152);
  *(a1 + 136) = 0;
  if ( v3 )
  {
    if ( *(v3 + 3) < 1 )
      goto LABEL_30;
    v5 = 0;
    do
    {
      v6 = *(*v3 + v5);
      if ( v6 )
      {
        AllianceWarNode::destruct(*(*v3 + v5));
        v7 = v6[5];
        if ( v7 )
          ___ZdaPv(v7);
        ___ZdlPv(v6);
        v3 = *v4;
      }
      ++v5;
    }
    while ( v5 < *(v3 + 3) );
    if ( v3 )
    {
LABEL_30:
      if ( *v3 )
        ___ZdaPv(*v3);
      ___ZdlPv(v3);
    }
    *v4 = 0;
  }
  v8 = *(a1 + 160);
  if ( v8 )
  {
    if ( *(v8 + 12) >= 1 )
    {
      v9 = 0;
      do
      {
        v10 = *(*v8 + 8 * v9);
        if ( v10 )
        {
          AllianceWarFaction::destruct(*(*v8 + 8 * v9));
          ___ZdlPv(v10);
          v8 = *(a1 + 160);
        }
        ++v9;
      }
      while ( v9 < *(v8 + 12) );
      v11 = *v4;
      if ( *v4 )
      {
        if ( *v11 )
          ___ZdaPv(*v11);
        ___ZdlPv(v11);
      }
    }
    *v4 = 0;
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *v4 = 0;
  *(a1 + 160) = 0;
}

//----- (000000000040AB5C) ----------------------------------------------------
// Alternative name is '_ZN18AllianceWarMessageC1Ev'
__int64 __fastcall AllianceWarMessage::AllianceWarMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D40A70;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  return result;
}
// D40A70: using guessed type void (__fastcall *off_D40A70[2])(PiranhaMessage *__hidden this);

//----- (00000000005F5650) ----------------------------------------------------
// Alternative name is '_ZN18AllianceWarMessageC1EP9LogicLongiP14LogicArrayListIP15AllianceWarNodeEPS2_IP18AllianceWarFactionE'
__int64 __fastcall AllianceWarMessage::AllianceWarMessage(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = a2;
  *(a1 + 144) = a3;
  *a1 = off_D40A70;
  *(a1 + 152) = a4;
  *(a1 + 160) = a5;
  return result;
}
// D40A70: using guessed type void (__fastcall *off_D40A70[2])(PiranhaMessage *__hidden this);

//----- (000000000073E76C) ----------------------------------------------------
void __fastcall AllianceWarMessage::decode(__int64 a1)
{
  int VInt; // w21
  _QWORD *v3; // x22
  __int64 v4; // x0
  int v5; // w24
  __int64 *v6; // x8
  __int64 v7; // x22
  __int64 v8; // x26
  int v9; // w27
  int v10; // w28
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  int v29; // w21
  _QWORD *v30; // x22
  __int64 v31; // x0
  int v32; // w24
  __int64 *v33; // x8
  _QWORD *v34; // x22
  __int64 v35; // x26
  int v36; // w27
  int v37; // w28
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  __int64 *v40; // x8
  __int64 v41; // x9
  unsigned __int64 v42; // x23
  __int64 v43; // x11
  int v44; // w9
  _QWORD *v45; // x10
  __int64 v46; // x9
  __int64 v47; // x10
  _OWORD *v48; // x14
  __int64 *v49; // x13
  __int128 *v50; // x8
  __int64 v51; // x15
  __int128 v52; // q0
  __int128 v53; // q1
  __int64 v54; // t1

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readLong(a1 + 16);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *(v3 + 2) = VInt;
  if ( VInt >> 61 )
    v4 = -1;
  else
    v4 = 8LL * VInt;
  *v3 = ___Znam(v4);
  *(a1 + 152) = v3;
  if ( VInt >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v7 = ___Znwm(0x40u);
      AllianceWarNode::AllianceWarNode(v7);
      AllianceWarNode::decode(v7, a1 + 16);
      v8 = *(a1 + 152);
      v9 = *(v8 + 12);
      if ( v9 == *(v8 + 8) )
      {
        v10 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v10 )
          break;
      }
LABEL_7:
      v6 = *v8;
      ++v5;
      *(v8 + 12) = v9 + 1;
      v6[v9] = v7;
      if ( v5 == VInt )
        goto LABEL_28;
    }
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *v8;
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_26:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(v8 + 12);
      }
      *v8 = v15;
      *(v8 + 8) = v10;
      goto LABEL_7;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_25:
    v13 = *v8;
    goto LABEL_26;
  }
LABEL_28:
  v29 = ByteStream::readVInt(a1 + 16);
  v30 = ___Znwm(0x10u);
  *v30 = 0;
  v30[1] = 0;
  *(v30 + 2) = v29;
  if ( v29 >> 61 )
    v31 = -1;
  else
    v31 = 8LL * v29;
  *v30 = ___Znam(v31);
  *(a1 + 160) = v30;
  if ( v29 >= 1 )
  {
    v32 = 0;
    while ( 1 )
    {
      v34 = ___Znwm(8u);
      AllianceWarFaction::AllianceWarFaction(v34);
      AllianceWarFaction::decode(v34, a1 + 16);
      v35 = *(a1 + 160);
      v36 = *(v35 + 12);
      if ( v36 != *(v35 + 8) )
        goto LABEL_34;
      v37 = 2 * v36 ? 2 * v36 : 5;
      if ( v36 >= v37 )
        goto LABEL_34;
      v38 = v37 >> 61 ? -1LL : 8LL * v37;
      v39 = ___Znam(v38);
      v40 = *v35;
      v41 = (v36 - 1);
      v42 = v39;
      if ( v36 >= 1 )
        break;
LABEL_53:
      if ( v40 )
      {
        ___ZdaPv(v40);
        v36 = *(v35 + 12);
      }
      *v35 = v42;
      *(v35 + 8) = v37;
LABEL_34:
      v33 = *v35;
      ++v32;
      *(v35 + 12) = v36 + 1;
      v33[v36] = v34;
      if ( v32 == v29 )
        return;
    }
    v43 = v41 + 1;
    if ( (v41 + 1) >= 4 )
    {
      v46 = v41;
      if ( v39 >= &v40[v46 + 1] || (v20 = v39 + v46 * 8 + 8 > v40, v44 = v36, v45 = v39, !v20) )
      {
        v47 = v43 & 0x1FFFFFFFCLL;
        v48 = (v39 + 16);
        v44 = v36 - (v43 & 0xFFFFFFFC);
        v49 = &v40[v47];
        v45 = (v39 + v47 * 8);
        v50 = (v40 + 2);
        v51 = v43 & 0x1FFFFFFFCLL;
        do
        {
          v52 = *(v50 - 1);
          v53 = *v50;
          v51 -= 4;
          v50 += 2;
          *(v48 - 1) = v52;
          *v48 = v53;
          v48 += 2;
        }
        while ( v51 );
        v40 = v49;
        if ( v43 == (v43 & 0x1FFFFFFFCLL) )
          goto LABEL_52;
      }
    }
    else
    {
      v44 = v36;
      v45 = v39;
    }
    do
    {
      v54 = *v40++;
      --v44;
      *v45++ = v54;
    }
    while ( v44 > 0 );
LABEL_52:
    v40 = *v35;
    goto LABEL_53;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000007D8230) ----------------------------------------------------
void __fastcall AllianceWarMessage::encode(__int64 a1)
{
  __int64 v2; // x21
  __int64 i; // x22
  __int64 v4; // x21
  __int64 j; // x22

  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  v2 = *(*(a1 + 152) + 12LL);
  ByteStream::writeVInt(a1 + 16, *(*(a1 + 152) + 12LL));
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
      AllianceWarNode::encode(*(**(a1 + 152) + 8 * i), (a1 + 16));
  }
  v4 = *(*(a1 + 160) + 12LL);
  ByteStream::writeVInt(a1 + 16, *(*(a1 + 160) + 12LL));
  if ( v4 >= 1 )
  {
    for ( j = 0; j != v4; ++j )
      AllianceWarFaction::encode(*(**(a1 + 160) + 8 * j), a1 + 16);
  }
}

//----- (00000000008C0110) ----------------------------------------------------
__int64 __fastcall AllianceWarMessage::removeFactions(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (0000000000A1E800) ----------------------------------------------------
void __fastcall AllianceWarMessage::~AllianceWarMessage(_QWORD *a1)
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

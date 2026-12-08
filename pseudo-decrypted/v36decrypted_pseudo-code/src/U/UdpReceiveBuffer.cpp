//
// Group: UdpReceiveBuffer
// Total functions: 5
//

//----- (0000000000329364) ----------------------------------------------------
void __fastcall UdpReceiveBuffer::handleMessage(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w22
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x21
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 *v25; // x8

  v3 = *(a3 + 12);
  if ( v3 != *(a3 + 8) )
    goto LABEL_22;
  v6 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v6 )
    goto LABEL_22;
  if ( v6 >> 61 )
    v7 = -1;
  else
    v7 = 8LL * v6;
  v8 = ___Znam(v7);
  v9 = *a3;
  v10 = (v3 - 1);
  v11 = v8;
  if ( v3 >= 1 )
  {
    v12 = v10 + 1;
    if ( (v10 + 1) >= 4 )
    {
      v15 = 8 * v10 + 8;
      if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v3, v14 = v8, !v16) )
      {
        v17 = v12 & 0x1FFFFFFFCLL;
        v18 = (v8 + 16);
        v13 = v3 - (v12 & 0xFFFFFFFC);
        v19 = &v9[v17];
        v14 = (v8 + v17 * 8);
        v20 = (v9 + 2);
        v21 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 4;
          v20 += 2;
          *(v18 - 1) = v22;
          *v18 = v23;
          v18 += 2;
        }
        while ( v21 );
        v9 = v19;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v13 = v3;
      v14 = v8;
    }
    do
    {
      v24 = *v9++;
      --v13;
      *v14++ = v24;
    }
    while ( v13 > 0 );
LABEL_18:
    v9 = *a3;
  }
  if ( v9 )
  {
    ___ZdaPv(v9);
    v3 = *(a3 + 12);
  }
  *a3 = v11;
  *(a3 + 8) = v6;
LABEL_22:
  v25 = *a3;
  *(a3 + 12) = v3 + 1;
  v25[v3] = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000040B820) ----------------------------------------------------
void __fastcall UdpReceiveBuffer::processMessage(unsigned __int64 *a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned __int8 MessageId; // w0
  int v7; // w1
  unsigned __int8 v8; // w22
  int v9; // w23
  int v10; // w24
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x22
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x8
  int v21; // w25
  int v22; // w24
  unsigned __int64 v23; // x0
  char *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x23
  __int64 v27; // x10
  _BYTE *v28; // x9
  __int64 v29; // x9
  bool v30; // cc
  __int64 v31; // x10
  _OWORD *v32; // x14
  __int64 *v33; // x13
  __int128 *v34; // x8
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 v38; // t1
  __int64 *v39; // x8
  __int64 v40; // x9
  bool v41; // cf
  _OWORD *v42; // x13
  char *v43; // x12
  __int128 *v44; // x8
  __int64 v45; // x14
  __int128 v46; // q0
  __int128 v47; // q1
  char v48; // t1
  unsigned __int64 v49; // x8
  int v50; // w24
  __int64 v51; // x0
  unsigned __int64 v52; // x0
  __int64 *v53; // x8
  __int64 v54; // x9
  unsigned __int64 v55; // x22
  __int64 v56; // x11
  int v57; // w9
  _QWORD *v58; // x10
  __int64 v59; // x9
  __int64 v60; // x10
  _OWORD *v61; // x14
  __int64 *v62; // x13
  __int128 *v63; // x8
  __int64 v64; // x15
  __int128 v65; // q0
  __int128 v66; // q1
  __int64 v67; // t1

  MessageId = UdpMessage::getMessageId(a2);
  v7 = *(a1 + 32);
  v8 = MessageId;
  if ( v7 != MessageId )
  {
    v19 = *(a1 + 3);
    while ( v19 >= 1 )
    {
      if ( *(*a1 + v19-- - 1) == MessageId )
      {
        Debugger::warning();
        if ( !a2 )
          goto LABEL_75;
LABEL_29:
        UdpMessage::destruct(a2);
        ___ZdlPv(a2);
        goto LABEL_75;
      }
    }
    if ( !UdpMessage::isMoreRecent(a2, v7) )
    {
      if ( !a2 )
        goto LABEL_75;
      goto LABEL_29;
    }
    v21 = *(a1 + 3);
    if ( v21 != *(a1 + 2) || (2 * v21 ? (v22 = 2 * v21) : (v22 = 5), v21 >= v22) )
    {
LABEL_52:
      v49 = *a1;
      *(a1 + 3) = v21 + 1;
      *(v49 + v21) = v8;
      v9 = *(a1 + 7);
      if ( v9 != *(a1 + 6) || (2 * v9 ? (v50 = 2 * v9) : (v50 = 5), v9 >= v50) )
      {
LABEL_73:
        v39 = a1[2];
        *(a1 + 7) = v9 + 1;
        goto LABEL_74;
      }
      if ( v50 >> 61 )
        v51 = -1;
      else
        v51 = 8LL * v50;
      v52 = ___Znam(v51);
      v53 = a1[2];
      v54 = (v9 - 1);
      v55 = v52;
      if ( v9 < 1 )
      {
LABEL_70:
        if ( v53 )
        {
          ___ZdaPv(v53);
          v9 = *(a1 + 7);
        }
        a1[2] = v55;
        *(a1 + 6) = v50;
        goto LABEL_73;
      }
      v56 = v54 + 1;
      if ( (v54 + 1) >= 4 )
      {
        v59 = 8 * v54 + 8;
        if ( v52 >= v53 + v59 || (v30 = v52 + v59 > v53, v57 = v9, v58 = v52, !v30) )
        {
          v60 = v56 & 0x1FFFFFFFCLL;
          v61 = (v52 + 16);
          v57 = v9 - (v56 & 0xFFFFFFFC);
          v62 = &v53[v60];
          v58 = (v52 + v60 * 8);
          v63 = (v53 + 2);
          v64 = v56 & 0x1FFFFFFFCLL;
          do
          {
            v65 = *(v63 - 1);
            v66 = *v63;
            v64 -= 4;
            v63 += 2;
            *(v61 - 1) = v65;
            *v61 = v66;
            v61 += 2;
          }
          while ( v64 );
          v53 = v62;
          if ( v56 == (v56 & 0x1FFFFFFFCLL) )
            goto LABEL_69;
        }
      }
      else
      {
        v57 = v9;
        v58 = v52;
      }
      do
      {
        v67 = *v53++;
        --v57;
        *v58++ = v67;
      }
      while ( v57 > 0 );
LABEL_69:
      v53 = a1[2];
      goto LABEL_70;
    }
    v23 = ___Znam(v22);
    v24 = *a1;
    v25 = (v21 - 1);
    v26 = v23;
    if ( v21 < 1 )
    {
LABEL_49:
      if ( v24 )
        ___ZdaPv(v24);
      v21 = *(a1 + 3);
      *a1 = v26;
      *(a1 + 2) = v22;
      goto LABEL_52;
    }
    v27 = v25 + 1;
    if ( (v25 + 1) >= 0x20 )
    {
      v40 = v25 + 1;
      if ( v23 >= &v24[v40] || (v41 = v24 >= v23 + v40, v28 = v23, v41) )
      {
        v42 = (v23 + 16);
        v21 -= v27 & 0xFFFFFFE0;
        v43 = &v24[v27 & 0x1FFFFFFE0LL];
        v28 = (v23 + (v27 & 0x1FFFFFFE0LL));
        v44 = (v24 + 16);
        v45 = v27 & 0x1FFFFFFE0LL;
        do
        {
          v46 = *(v44 - 1);
          v47 = *v44;
          v45 -= 32;
          v44 += 2;
          *(v42 - 1) = v46;
          *v42 = v47;
          v42 += 2;
        }
        while ( v45 );
        v24 = v43;
        if ( v27 == (v27 & 0x1FFFFFFE0LL) )
          goto LABEL_48;
      }
    }
    else
    {
      v28 = v23;
    }
    do
    {
      v48 = *v24++;
      --v21;
      *v28++ = v48;
    }
    while ( v21 > 0 );
LABEL_48:
    v24 = *a1;
    goto LABEL_49;
  }
  *(a1 + 32) = MessageId + 1;
  v9 = *(a3 + 12);
  if ( v9 == *(a3 + 8) )
  {
    v10 = 2 * v9 ? 2 * v9 : 5;
    if ( v9 < v10 )
    {
      if ( v10 >> 61 )
        v11 = -1;
      else
        v11 = 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *a3;
      v14 = (v9 - 1);
      v15 = v12;
      if ( v9 < 1 )
        goto LABEL_37;
      v16 = v14 + 1;
      if ( (v14 + 1) >= 4 )
      {
        v29 = 8 * v14 + 8;
        if ( v12 >= v13 + v29 || (v30 = v12 + v29 > v13, v17 = v9, v18 = v12, !v30) )
        {
          v31 = v16 & 0x1FFFFFFFCLL;
          v32 = (v12 + 16);
          v17 = v9 - (v16 & 0xFFFFFFFC);
          v33 = &v13[v31];
          v18 = (v12 + v31 * 8);
          v34 = (v13 + 2);
          v35 = v16 & 0x1FFFFFFFCLL;
          do
          {
            v36 = *(v34 - 1);
            v37 = *v34;
            v35 -= 4;
            v34 += 2;
            *(v32 - 1) = v36;
            *v32 = v37;
            v32 += 2;
          }
          while ( v35 );
          v13 = v33;
          if ( v16 == (v16 & 0x1FFFFFFFCLL) )
            goto LABEL_36;
        }
      }
      else
      {
        v17 = v9;
        v18 = v12;
      }
      do
      {
        v38 = *v13++;
        --v17;
        *v18++ = v38;
      }
      while ( v17 > 0 );
LABEL_36:
      v13 = *a3;
LABEL_37:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a3 + 12);
      }
      *a3 = v15;
      *(a3 + 8) = v10;
    }
  }
  v39 = *a3;
  *(a3 + 12) = v9 + 1;
LABEL_74:
  v39[v9] = a2;
LABEL_75:
  UdpReceiveBuffer::checkBuffer(a1, a3);
  if ( *(a1 + 7) >= 256 )
    Debugger::warning();
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000055D048) ----------------------------------------------------
void __fastcall UdpReceiveBuffer::checkBuffer(__int64 *a1, __int64 a2)
{
  int i; // w22
  __int64 v5; // x11
  __int64 v6; // x13
  int v7; // w15
  int v8; // w8
  __int64 v9; // x12
  __int64 v10; // x9
  unsigned int v11; // w14
  int v12; // w10
  __int64 v13; // x12
  int v14; // w15
  unsigned __int64 v15; // x17
  __int64 v16; // x16
  __int64 v17; // x1
  unsigned __int64 v18; // x13
  int v19; // w14
  __int64 v20; // x13
  __int128 *v21; // x11
  __int128 v22; // q1
  _BYTE *v23; // x11
  __int64 v24; // x14
  int v25; // w13
  __int64 *v26; // x11
  __int64 v27; // x26
  signed int v28; // w12
  unsigned __int64 v29; // x15
  __int64 v30; // x14
  __int64 v31; // x8
  _OWORD *v32; // x9
  __int128 v33; // q1
  _QWORD *v34; // x8
  int v35; // w27
  int v36; // w28
  __int64 v37; // x0
  unsigned __int64 v38; // x0
  __int64 *v39; // x8
  __int64 v40; // x9
  unsigned __int64 v41; // x21
  __int64 v42; // x11
  int v43; // w9
  _QWORD *v44; // x10
  __int64 v45; // x9
  bool v46; // cc
  __int64 v47; // x10
  _OWORD *v48; // x14
  __int64 *v49; // x13
  __int128 *v50; // x8
  __int64 v51; // x15
  __int128 v52; // q0
  __int128 v53; // q1
  __int64 v54; // t1
  __int64 *v55; // x8

  for ( i = 0; i != 256; ++i )
  {
    v5 = *(a1 + 3);
    if ( v5 < 1 )
      break;
    v6 = *a1;
    v7 = *(a1 + 32);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = v5 - 2;
    v12 = -2;
    while ( *(v6 + v10) != v7 )
    {
      ++v10;
      v9 += 0x100000000LL;
      --v12;
      --v11;
      ++v8;
      if ( v5 == v10 )
        return;
    }
    if ( v10 == -1 )
      break;
    v13 = v9 >> 32;
    *(a1 + 32) = v7 + 1;
    *(a1 + 3) = v5 - 1;
    if ( v5 - 1 > v10 )
    {
      v14 = v5 - 1 - v10;
      if ( v14 >= 1 )
      {
        v15 = (v5 - v10 - 2) + 1LL;
        v16 = v6 + v13;
        if ( v15 <= 0x1F )
          goto LABEL_14;
        v17 = v6 + v8;
        v18 = (v11 + 1) >> 5;
        v19 = ~(32 * v18);
        v16 += v15 & 0x1FFFFFFE0LL;
        v20 = 32 * v18;
        v14 = v19 + v5 - v10;
        v21 = (v17 + 17);
        do
        {
          v22 = *v21;
          v20 -= 32;
          *(v21 - 17) = *(v21 - 1);
          *(v21 - 1) = v22;
          v21 += 2;
        }
        while ( v20 );
        if ( v15 != (v15 & 0x1FFFFFFE0LL) )
        {
LABEL_14:
          v23 = (v16 + 1);
          do
          {
            --v14;
            *(v23 - 1) = *v23;
            ++v23;
          }
          while ( v14 > 0 );
        }
      }
    }
    v24 = a1[2];
    v25 = *(a1 + 7);
    v26 = (v24 + 8 * v13);
    v27 = *v26;
    *(a1 + 7) = v25 - 1;
    if ( v25 - 1 > v10 )
    {
      v28 = ~v10 + v25;
      if ( v28 >= 1 )
      {
        v29 = (v25 - v10 - 2) + 1LL;
        if ( v29 <= 3 )
          goto LABEL_22;
        v30 = v24 + 8LL * v8;
        v31 = ((v25 + v12) + 1LL) & 0x1FFFFFFFCLL;
        v26 += v29 & 0x1FFFFFFFCLL;
        v28 = ~v10 + v25 - ((v25 + v12 + 1) & 0xFFFFFFFC);
        v32 = (v30 + 16);
        do
        {
          v33 = *(v32 + 8);
          v31 -= 4;
          *(v32 - 1) = *(v32 - 8);
          *v32 = v33;
          v32 += 2;
        }
        while ( v31 );
        if ( v29 != (v29 & 0x1FFFFFFFCLL) )
        {
LABEL_22:
          v34 = v26 + 1;
          do
          {
            --v28;
            *(v34 - 1) = *v34;
            ++v34;
          }
          while ( v28 > 0 );
        }
      }
    }
    v35 = *(a2 + 12);
    if ( v35 != *(a2 + 8) )
      goto LABEL_45;
    v36 = 2 * v35 ? 2 * v35 : 5;
    if ( v35 >= v36 )
      goto LABEL_45;
    if ( v36 >> 61 )
      v37 = -1;
    else
      v37 = 8LL * v36;
    v38 = ___Znam(v37);
    v39 = *a2;
    v40 = (v35 - 1);
    v41 = v38;
    if ( v35 >= 1 )
    {
      v42 = v40 + 1;
      if ( (v40 + 1) < 4 )
      {
        v43 = v35;
        v44 = v38;
        goto LABEL_40;
      }
      v45 = v40;
      if ( v38 < &v39[v45 + 1] )
      {
        v46 = v38 + v45 * 8 + 8 > v39;
        v43 = v35;
        v44 = v38;
        if ( v46 )
          goto LABEL_48;
      }
      v47 = v42 & 0x1FFFFFFFCLL;
      v48 = (v38 + 16);
      v43 = v35 - (v42 & 0xFFFFFFFC);
      v49 = &v39[v47];
      v44 = (v38 + v47 * 8);
      v50 = (v39 + 2);
      v51 = v42 & 0x1FFFFFFFCLL;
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
      v39 = v49;
      if ( v42 != (v42 & 0x1FFFFFFFCLL) )
      {
LABEL_48:
        do
        {
LABEL_40:
          v54 = *v39++;
          --v43;
          *v44++ = v54;
        }
        while ( v43 > 0 );
      }
      v39 = *a2;
    }
    if ( v39 )
    {
      ___ZdaPv(v39);
      v35 = *(a2 + 12);
    }
    *a2 = v41;
    *(a2 + 8) = v36;
LABEL_45:
    v55 = *a2;
    *(a2 + 12) = v35 + 1;
    v55[v35] = v27;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000562A94) ----------------------------------------------------
// Alternative name is '_ZN16UdpReceiveBufferC1Ev'
long double __fastcall UdpReceiveBuffer::UdpReceiveBuffer(__int64 a1)
{
  long double result; // q0

  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 1;
  *&result = 0u;
  return result;
}

//----- (0000000000929368) ----------------------------------------------------
// Alternative name is '_ZN16UdpReceiveBufferD1Ev'
void __fastcall UdpReceiveBuffer::~UdpReceiveBuffer(__int64 a1)
{
  __int64 v1; // x22
  _QWORD *v3; // x21
  __int64 i; // x23
  void *v5; // x20
  void *v6; // x0

  v1 = *(a1 + 28);
  v3 = (a1 + 16);
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v5 = *(*v3 + 8 * i);
      if ( v5 )
      {
        UdpMessage::destruct(*(*v3 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  v6 = *(a1 + 16);
  *(a1 + 12) = 0;
  *(a1 + 28) = 0;
  *(a1 + 32) = 1;
  if ( v6 )
    ___ZdaPv(v6);
  *v3 = 0;
  v3[1] = 0;
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
}

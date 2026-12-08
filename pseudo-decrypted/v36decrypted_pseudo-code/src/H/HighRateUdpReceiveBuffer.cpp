//
// Group: HighRateUdpReceiveBuffer
// Total functions: 5
//

//----- (00000000003669C0) ----------------------------------------------------
// Alternative name is '_ZN24HighRateUdpReceiveBufferC1Ev'
long double __fastcall HighRateUdpReceiveBuffer::HighRateUdpReceiveBuffer(__int64 a1)
{
  long double result; // q0

  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 1;
  *(a1 + 36) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000004818E0) ----------------------------------------------------
void __fastcall HighRateUdpReceiveBuffer::checkBuffer(__int64 *a1, __int64 a2)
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
  int v13; // w16
  __int64 v14; // x12
  int v15; // w15
  int v16; // w15
  unsigned __int64 v17; // x17
  __int64 v18; // x16
  __int64 v19; // x1
  unsigned __int64 v20; // x13
  int v21; // w14
  __int64 v22; // x13
  _OWORD *v23; // x11
  __int128 v24; // q1
  _DWORD *v25; // x11
  __int64 v26; // x14
  int v27; // w13
  __int64 *v28; // x11
  __int64 v29; // x28
  signed int v30; // w12
  unsigned __int64 v31; // x15
  __int64 v32; // x14
  __int64 v33; // x8
  _OWORD *v34; // x9
  __int128 v35; // q1
  _QWORD *v36; // x8
  int v37; // w24
  int v38; // w25
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  __int64 *v41; // x8
  __int64 v42; // x9
  unsigned __int64 v43; // x21
  __int64 v44; // x11
  int v45; // w9
  _QWORD *v46; // x10
  __int64 v47; // x9
  bool v48; // cc
  __int64 v49; // x10
  _OWORD *v50; // x14
  __int64 *v51; // x13
  __int128 *v52; // x8
  __int64 v53; // x15
  __int128 v54; // q0
  __int128 v55; // q1
  __int64 v56; // t1
  __int64 *v57; // x8

  for ( i = 0; i != 5000; ++i )
  {
    v5 = *(a1 + 3);
    if ( v5 < 1 )
      break;
    v6 = *a1;
    v7 = *(a1 + 8);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = v5 - 2;
    v12 = -2;
    while ( *(v6 + 4 * v10) != v7 )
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
    v13 = v5 - 1;
    v14 = v9 >> 32;
    if ( v7 <= 65534 )
      v15 = v7 + 1;
    else
      v15 = 0;
    *(a1 + 8) = v15;
    *(a1 + 3) = v13;
    if ( v13 > v10 )
    {
      v16 = v5 - 1 - v10;
      if ( v16 >= 1 )
      {
        v17 = (v5 - v10 - 2) + 1LL;
        v18 = v6 + 4 * v14;
        if ( v17 <= 7 )
          goto LABEL_17;
        v19 = v6 + 4LL * v8;
        v20 = (v11 + 1) >> 3;
        v21 = ~(8 * v20);
        v18 += 4 * (v17 & 0x1FFFFFFF8LL);
        v22 = 8 * v20;
        v16 = v21 + v5 - v10;
        v23 = (v19 + 16);
        do
        {
          v24 = *(v23 + 4);
          v22 -= 8;
          *(v23 - 1) = *(v23 - 12);
          *v23 = v24;
          v23 += 2;
        }
        while ( v22 );
        if ( v17 != (v17 & 0x1FFFFFFF8LL) )
        {
LABEL_17:
          v25 = (v18 + 4);
          do
          {
            --v16;
            *(v25 - 1) = *v25;
            ++v25;
          }
          while ( v16 > 0 );
        }
      }
    }
    v26 = a1[2];
    v27 = *(a1 + 7);
    v28 = (v26 + 8 * v14);
    v29 = *v28;
    *(a1 + 7) = v27 - 1;
    if ( v27 - 1 > v10 )
    {
      v30 = ~v10 + v27;
      if ( v30 >= 1 )
      {
        v31 = (v27 - v10 - 2) + 1LL;
        if ( v31 <= 3 )
          goto LABEL_25;
        v32 = v26 + 8LL * v8;
        v33 = ((v27 + v12) + 1LL) & 0x1FFFFFFFCLL;
        v28 += v31 & 0x1FFFFFFFCLL;
        v30 = ~v10 + v27 - ((v27 + v12 + 1) & 0xFFFFFFFC);
        v34 = (v32 + 16);
        do
        {
          v35 = *(v34 + 8);
          v33 -= 4;
          *(v34 - 1) = *(v34 - 8);
          *v34 = v35;
          v34 += 2;
        }
        while ( v33 );
        if ( v31 != (v31 & 0x1FFFFFFFCLL) )
        {
LABEL_25:
          v36 = v28 + 1;
          do
          {
            --v30;
            *(v36 - 1) = *v36;
            ++v36;
          }
          while ( v30 > 0 );
        }
      }
    }
    v37 = *(a2 + 12);
    if ( v37 != *(a2 + 8) )
      goto LABEL_48;
    v38 = 2 * v37 ? 2 * v37 : 5;
    if ( v37 >= v38 )
      goto LABEL_48;
    if ( v38 >> 61 )
      v39 = -1;
    else
      v39 = 8LL * v38;
    v40 = ___Znam(v39);
    v41 = *a2;
    v42 = (v37 - 1);
    v43 = v40;
    if ( v37 >= 1 )
    {
      v44 = v42 + 1;
      if ( (v42 + 1) < 4 )
      {
        v45 = v37;
        v46 = v40;
        goto LABEL_43;
      }
      v47 = v42;
      if ( v40 < &v41[v47 + 1] )
      {
        v48 = v40 + v47 * 8 + 8 > v41;
        v45 = v37;
        v46 = v40;
        if ( v48 )
          goto LABEL_51;
      }
      v49 = v44 & 0x1FFFFFFFCLL;
      v50 = (v40 + 16);
      v45 = v37 - (v44 & 0xFFFFFFFC);
      v51 = &v41[v49];
      v46 = (v40 + v49 * 8);
      v52 = (v41 + 2);
      v53 = v44 & 0x1FFFFFFFCLL;
      do
      {
        v54 = *(v52 - 1);
        v55 = *v52;
        v53 -= 4;
        v52 += 2;
        *(v50 - 1) = v54;
        *v50 = v55;
        v50 += 2;
      }
      while ( v53 );
      v41 = v51;
      if ( v44 != (v44 & 0x1FFFFFFFCLL) )
      {
LABEL_51:
        do
        {
LABEL_43:
          v56 = *v41++;
          --v45;
          *v46++ = v56;
        }
        while ( v45 > 0 );
      }
      v41 = *a2;
    }
    if ( v41 )
    {
      ___ZdaPv(v41);
      v37 = *(a2 + 12);
    }
    *a2 = v43;
    *(a2 + 8) = v38;
LABEL_48:
    v57 = *a2;
    *(a2 + 12) = v37 + 1;
    v57[v37] = v29;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005F8FC8) ----------------------------------------------------
// Alternative name is '_ZN24HighRateUdpReceiveBufferD1Ev'
void __fastcall HighRateUdpReceiveBuffer::~HighRateUdpReceiveBuffer(__int64 a1)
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
        HighRateUdpMessage::destruct(*(*v3 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  v6 = *(a1 + 16);
  *(a1 + 12) = 0;
  *(a1 + 36) = 0;
  *(a1 + 28) = 0x100000000LL;
  if ( v6 )
    ___ZdaPv(v6);
  *v3 = 0;
  v3[1] = 0;
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (00000000006ABB4C) ----------------------------------------------------
void __fastcall HighRateUdpReceiveBuffer::processMessage(unsigned __int64 *a1, unsigned int *a2, __int64 a3)
{
  int MessageId; // w0
  int v7; // w1
  int v8; // w22
  int v9; // w8
  int v10; // w23
  int v11; // w24
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x22
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x8
  int v22; // w24
  int v23; // w25
  __int64 v24; // x0
  unsigned __int64 v25; // x0
  __int128 *v26; // x8
  __int64 v27; // x9
  unsigned __int64 v28; // x23
  __int64 v29; // x11
  int *v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x9
  bool v33; // cc
  __int64 v34; // x10
  _OWORD *v35; // x14
  __int64 *v36; // x13
  __int128 *v37; // x8
  __int64 v38; // x15
  __int128 v39; // q0
  __int128 v40; // q1
  __int64 v41; // t1
  __int64 *v42; // x8
  __int64 v43; // x9
  __int64 v44; // x10
  _OWORD *v45; // x13
  __int128 *v46; // x14
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  int v50; // t1
  unsigned __int64 v51; // x8
  int v52; // w24
  __int64 v53; // x0
  unsigned __int64 v54; // x0
  __int64 *v55; // x8
  __int64 v56; // x9
  unsigned __int64 v57; // x22
  __int64 v58; // x11
  int v59; // w9
  _QWORD *v60; // x10
  __int64 v61; // x9
  __int64 v62; // x10
  _OWORD *v63; // x14
  __int64 *v64; // x13
  __int128 *v65; // x8
  __int64 v66; // x15
  __int128 v67; // q0
  __int128 v68; // q1
  __int64 v69; // t1

  MessageId = HighRateUdpMessage::getMessageId(a2);
  v7 = *(a1 + 8);
  v8 = MessageId;
  if ( MessageId != v7 )
  {
    v20 = *(a1 + 3);
    while ( v20 >= 1 )
    {
      if ( *(*a1 + 4 * v20-- - 4) == MessageId )
        goto LABEL_33;
    }
    if ( !HighRateUdpMessage::isMoreRecent(a2, v7) )
    {
LABEL_33:
      if ( a2 )
      {
        HighRateUdpMessage::destruct(a2);
        ___ZdlPv(a2);
      }
      goto LABEL_78;
    }
    v22 = *(a1 + 3);
    if ( v22 != *(a1 + 2) || (2 * v22 ? (v23 = 2 * v22) : (v23 = 5), v22 >= v23) )
    {
LABEL_55:
      v51 = *a1;
      *(a1 + 3) = v22 + 1;
      *(v51 + 4LL * v22) = v8;
      v10 = *(a1 + 7);
      if ( v10 != *(a1 + 6) || (2 * v10 ? (v52 = 2 * v10) : (v52 = 5), v10 >= v52) )
      {
LABEL_76:
        v42 = a1[2];
        *(a1 + 7) = v10 + 1;
        goto LABEL_77;
      }
      if ( v52 >> 61 )
        v53 = -1;
      else
        v53 = 8LL * v52;
      v54 = ___Znam(v53);
      v55 = a1[2];
      v56 = (v10 - 1);
      v57 = v54;
      if ( v10 < 1 )
      {
LABEL_73:
        if ( v55 )
        {
          ___ZdaPv(v55);
          v10 = *(a1 + 7);
        }
        a1[2] = v57;
        *(a1 + 6) = v52;
        goto LABEL_76;
      }
      v58 = v56 + 1;
      if ( (v56 + 1) >= 4 )
      {
        v61 = 8 * v56 + 8;
        if ( v54 >= v55 + v61 || (v33 = v54 + v61 > v55, v59 = v10, v60 = v54, !v33) )
        {
          v62 = v58 & 0x1FFFFFFFCLL;
          v63 = (v54 + 16);
          v59 = v10 - (v58 & 0xFFFFFFFC);
          v64 = &v55[v62];
          v60 = (v54 + v62 * 8);
          v65 = (v55 + 2);
          v66 = v58 & 0x1FFFFFFFCLL;
          do
          {
            v67 = *(v65 - 1);
            v68 = *v65;
            v66 -= 4;
            v65 += 2;
            *(v63 - 1) = v67;
            *v63 = v68;
            v63 += 2;
          }
          while ( v66 );
          v55 = v64;
          if ( v58 == (v58 & 0x1FFFFFFFCLL) )
            goto LABEL_72;
        }
      }
      else
      {
        v59 = v10;
        v60 = v54;
      }
      do
      {
        v69 = *v55++;
        --v59;
        *v60++ = v69;
      }
      while ( v59 > 0 );
LABEL_72:
      v55 = a1[2];
      goto LABEL_73;
    }
    if ( v23 >> 62 )
      v24 = -1;
    else
      v24 = 4LL * v23;
    v25 = ___Znam(v24);
    v26 = *a1;
    v27 = (v22 - 1);
    v28 = v25;
    if ( v22 >= 1 )
    {
      v29 = v27 + 1;
      if ( (v27 + 1) >= 8 )
      {
        v43 = 4 * v27 + 4;
        if ( v25 >= v26 + v43 || (v33 = v25 + v43 > v26, v30 = *a1, v31 = v25, !v33) )
        {
          v44 = 4 * (v29 & 0x1FFFFFFF8LL);
          v45 = (v25 + 16);
          v22 -= v29 & 0xFFFFFFF8;
          v30 = (v26 + v44);
          v31 = (v25 + v44);
          v46 = v26 + 1;
          v47 = v29 & 0x1FFFFFFF8LL;
          do
          {
            v48 = *(v46 - 1);
            v49 = *v46;
            v47 -= 8;
            v46 += 2;
            *(v45 - 1) = v48;
            *v45 = v49;
            v45 += 2;
          }
          while ( v47 );
          if ( v29 == (v29 & 0x1FFFFFFF8LL) )
            goto LABEL_52;
        }
      }
      else
      {
        v30 = *a1;
        v31 = v25;
      }
      do
      {
        v50 = *v30++;
        --v22;
        *v31++ = v50;
      }
      while ( v22 > 0 );
    }
LABEL_52:
    if ( v26 )
      ___ZdaPv(v26);
    v22 = *(a1 + 3);
    *a1 = v28;
    *(a1 + 2) = v23;
    goto LABEL_55;
  }
  if ( MessageId <= 65534 )
    v9 = MessageId + 1;
  else
    v9 = 0;
  *(a1 + 8) = v9;
  v10 = *(a3 + 12);
  if ( v10 != *(a3 + 8) )
    goto LABEL_45;
  v11 = 2 * v10 ? 2 * v10 : 5;
  if ( v10 >= v11 )
    goto LABEL_45;
  if ( v11 >> 61 )
    v12 = -1;
  else
    v12 = 8LL * v11;
  v13 = ___Znam(v12);
  v14 = *a3;
  v15 = (v10 - 1);
  v16 = v13;
  if ( v10 >= 1 )
  {
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v32 = 8 * v15 + 8;
      if ( v13 >= v14 + v32 || (v33 = v13 + v32 > v14, v18 = v10, v19 = v13, !v33) )
      {
        v34 = v17 & 0x1FFFFFFFCLL;
        v35 = (v13 + 16);
        v18 = v10 - (v17 & 0xFFFFFFFC);
        v36 = &v14[v34];
        v19 = (v13 + v34 * 8);
        v37 = (v14 + 2);
        v38 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v39 = *(v37 - 1);
          v40 = *v37;
          v38 -= 4;
          v37 += 2;
          *(v35 - 1) = v39;
          *v35 = v40;
          v35 += 2;
        }
        while ( v38 );
        v14 = v36;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_41;
      }
    }
    else
    {
      v18 = v10;
      v19 = v13;
    }
    do
    {
      v41 = *v14++;
      --v18;
      *v19++ = v41;
    }
    while ( v18 > 0 );
LABEL_41:
    v14 = *a3;
  }
  if ( v14 )
  {
    ___ZdaPv(v14);
    v10 = *(a3 + 12);
  }
  *a3 = v16;
  *(a3 + 8) = v11;
LABEL_45:
  v42 = *a3;
  *(a3 + 12) = v10 + 1;
LABEL_77:
  v42[v10] = a2;
LABEL_78:
  HighRateUdpReceiveBuffer::checkBuffer(a1, a3);
  if ( *(a1 + 7) >= 0xFFFF )
    Debugger::warning();
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006EA548) ----------------------------------------------------
void __fastcall HighRateUdpReceiveBuffer::handleMessage(__int64 a1, __int64 a2, __int64 a3)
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

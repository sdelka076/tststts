//
// Group: UdpSendBuffer
// Total functions: 7
//

//----- (0000000000322984) ----------------------------------------------------
// Alternative name is '_ZN13UdpSendBufferC1Ev'
long double __fastcall UdpSendBuffer::UdpSendBuffer(__int64 a1)
{
  long double result; // q0

  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 52) = 1176256512;
  *(a1 + 48) = 256;
  *&result = 0u;
  return result;
}

//----- (0000000000472F9C) ----------------------------------------------------
__int64 __fastcall UdpSendBuffer::getNotAckedMessages(__int64 a1)
{
  return a1 + 16;
}

//----- (000000000047E838) ----------------------------------------------------
void __fastcall UdpSendBuffer::ackMessages(__int64 *a1, __int64 a2, int a3, float a4)
{
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x8
  __int64 v10; // x9
  int v11; // w26
  __int64 v12; // x11
  __int64 v13; // x27
  unsigned int v14; // w10
  int v15; // w28
  __int64 v16; // x24
  int v17; // w11
  unsigned __int64 v18; // x13
  __int64 v19; // x12
  __int64 v20; // x15
  unsigned __int64 v21; // x9
  int v22; // w10
  __int64 v23; // x9
  __int128 *v24; // x8
  __int128 v25; // q1
  _BYTE *v26; // x8
  __int64 v27; // x11
  int v28; // w10
  void **v29; // x8
  void *v30; // x21
  signed int v31; // w9
  unsigned __int64 v32; // x12
  __int64 v33; // x16
  __int64 v34; // x11
  _OWORD *v35; // x10
  __int128 v36; // q1
  _QWORD *v37; // x8
  __int64 v38; // x11
  int v39; // w10
  float *v40; // x8
  float v41; // s0
  signed int v42; // w9
  unsigned __int64 v43; // x12
  __int64 v44; // x16
  __int64 v45; // x11
  _OWORD *v46; // x10
  __int128 v47; // q2
  _DWORD *v48; // x8

  if ( a2 && !*(a1 + 48) && a3 >= 1 )
  {
    v7 = 0;
    v8 = a3;
    do
    {
      v9 = *(a1 + 3);
      if ( v9 >= 1 )
      {
        v10 = *a1;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = v9 - 2;
        v15 = -2;
        while ( *(v10 + v13) != *(a2 + v7) )
        {
          ++v13;
          v12 += 0x100000000LL;
          --v15;
          --v14;
          ++v11;
          if ( v9 == v13 )
            goto LABEL_6;
        }
        if ( v13 != -1 )
        {
          v16 = v12 >> 32;
          *(a1 + 3) = v9 - 1;
          if ( v9 - 1 > v13 )
          {
            v17 = v9 - 1 - v13;
            if ( v17 >= 1 )
            {
              v18 = (v9 - v13 - 2) + 1LL;
              v19 = v10 + v16;
              if ( v18 <= 0x1F )
                goto LABEL_19;
              v20 = v10 + v11;
              v21 = (v14 + 1) >> 5;
              v22 = ~(32 * v21);
              v19 += v18 & 0x1FFFFFFE0LL;
              v23 = 32 * v21;
              v17 = v22 + v9 - v13;
              v24 = (v20 + 17);
              do
              {
                v25 = *v24;
                v23 -= 32;
                *(v24 - 17) = *(v24 - 1);
                *(v24 - 1) = v25;
                v24 += 2;
              }
              while ( v23 );
              if ( v18 != (v18 & 0x1FFFFFFE0LL) )
              {
LABEL_19:
                v26 = (v19 + 1);
                do
                {
                  --v17;
                  *(v26 - 1) = *v26;
                  ++v26;
                }
                while ( v17 > 0 );
              }
            }
          }
          v27 = a1[2];
          v28 = *(a1 + 7);
          v29 = (v27 + 8 * v16);
          v30 = *v29;
          *(a1 + 7) = v28 - 1;
          if ( v28 - 1 > v13 )
          {
            v31 = ~v13 + v28;
            if ( v31 >= 1 )
            {
              v32 = (v28 - v13 - 2) + 1LL;
              if ( v32 <= 3 )
                goto LABEL_27;
              v33 = v27 + 8LL * v11;
              v29 += v32 & 0x1FFFFFFFCLL;
              v34 = ((v28 + v15) + 1LL) & 0x1FFFFFFFCLL;
              v31 = ~v13 + v28 - ((v28 + v15 + 1) & 0xFFFFFFFC);
              v35 = (v33 + 16);
              do
              {
                v36 = *(v35 + 8);
                v34 -= 4;
                *(v35 - 1) = *(v35 - 8);
                *v35 = v36;
                v35 += 2;
              }
              while ( v34 );
              if ( v32 != (v32 & 0x1FFFFFFFCLL) )
              {
LABEL_27:
                v37 = v29 + 1;
                do
                {
                  --v31;
                  *(v37 - 1) = *v37;
                  ++v37;
                }
                while ( v31 > 0 );
              }
            }
          }
          if ( v30 )
          {
            UdpMessage::destruct(v30);
            ___ZdlPv(v30);
          }
          v38 = a1[4];
          v39 = *(a1 + 11);
          v40 = (v38 + 4 * v16);
          v41 = *v40;
          *(a1 + 11) = v39 - 1;
          if ( v39 - 1 > v13 )
          {
            v42 = ~v13 + v39;
            if ( v42 >= 1 )
            {
              v43 = (v39 - v13 - 2) + 1LL;
              if ( v43 <= 7 )
                goto LABEL_37;
              v44 = v38 + 4LL * v11;
              v40 += v43 & 0x1FFFFFFF8LL;
              v45 = ((v39 + v15) + 1LL) & 0x1FFFFFFF8LL;
              v42 = ~v13 + v39 - ((v39 + v15 + 1) & 0xFFFFFFF8);
              v46 = (v44 + 16);
              do
              {
                v47 = *(v46 + 4);
                v45 -= 8;
                *(v46 - 1) = *(v46 - 12);
                *v46 = v47;
                v46 += 2;
              }
              while ( v45 );
              if ( v43 != (v43 & 0x1FFFFFFF8LL) )
              {
LABEL_37:
                v48 = v40 + 1;
                do
                {
                  --v42;
                  *(v48 - 1) = *v48;
                  ++v48;
                }
                while ( v42 > 0 );
              }
            }
          }
          *(a1 + 13) = a4 - v41;
        }
      }
LABEL_6:
      ++v7;
    }
    while ( v7 != v8 );
  }
}

//----- (0000000000616E88) ----------------------------------------------------
void __fastcall UdpSendBuffer::clearNotAckedMessages(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20

  v1 = *(a1 + 28);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 16);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        UdpMessage::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 28);
      }
    }
  }
  *(a1 + 28) = 0;
  *(a1 + 12) = 0;
  *(a1 + 44) = 0;
}

//----- (000000000075E7D8) ----------------------------------------------------
__int64 __fastcall UdpSendBuffer::addMessage(__int64 a1, __int64 a2, float a3)
{
  unsigned int v3; // w19
  __int64 v7; // x21
  int v8; // w23
  int v9; // w24
  unsigned __int64 v10; // x0
  char *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x22
  __int64 v14; // x10
  _BYTE *v15; // x9
  __int64 v16; // x9
  bool v17; // cf
  _OWORD *v18; // x13
  char *v19; // x12
  __int128 *v20; // x8
  __int64 v21; // x14
  __int128 v22; // q0
  __int128 v23; // q1
  char v24; // t1
  char *v25; // x8
  int v26; // w23
  int v27; // w24
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  __int64 *v30; // x8
  __int64 v31; // x9
  unsigned __int64 v32; // x22
  __int64 v33; // x11
  int v34; // w9
  _QWORD *v35; // x10
  __int64 v36; // x9
  bool v37; // cc
  __int64 v38; // x10
  _OWORD *v39; // x14
  __int64 *v40; // x13
  __int128 *v41; // x8
  __int64 v42; // x15
  __int128 v43; // q0
  __int128 v44; // q1
  __int64 v45; // t1
  __int64 v46; // x8
  int v47; // w22
  int v48; // w23
  __int64 v49; // x0
  unsigned __int64 v50; // x0
  __int128 *v51; // x8
  __int64 v52; // x13
  unsigned __int64 v53; // x21
  __int64 v54; // x12
  int v55; // w9
  int *v56; // x10
  _DWORD *v57; // x11
  __int64 v58; // x9
  __int64 v59; // x11
  _OWORD *v60; // x14
  __int128 *v61; // x15
  __int64 v62; // x16
  __int128 v63; // q0
  __int128 v64; // q1
  int v65; // t1
  __int64 v66; // x8

  v3 = *(a1 + 49);
  *(a1 + 49) = v3 + 1;
  v7 = ___Znwm(0x10u);
  UdpMessage::UdpMessage(v7, v3);
  UdpMessage::setPiranhaMessage(v7, a2);
  v8 = *(a1 + 12);
  if ( v8 != *(a1 + 8) )
    goto LABEL_20;
  v9 = 2 * v8 ? 2 * v8 : 5;
  if ( v8 >= v9 )
    goto LABEL_20;
  v10 = ___Znam(v9);
  v11 = *a1;
  v12 = (v8 - 1);
  v13 = v10;
  if ( v8 >= 1 )
  {
    v14 = v12 + 1;
    if ( (v12 + 1) >= 0x20 )
    {
      v16 = v12 + 1;
      if ( v10 >= &v11[v16] || (v17 = v11 >= v10 + v16, v15 = v10, v17) )
      {
        v18 = (v10 + 16);
        v8 -= v14 & 0xFFFFFFE0;
        v19 = &v11[v14 & 0x1FFFFFFE0LL];
        v15 = (v10 + (v14 & 0x1FFFFFFE0LL));
        v20 = (v11 + 16);
        v21 = v14 & 0x1FFFFFFE0LL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 32;
          v20 += 2;
          *(v18 - 1) = v22;
          *v18 = v23;
          v18 += 2;
        }
        while ( v21 );
        v11 = v19;
        if ( v14 == (v14 & 0x1FFFFFFE0LL) )
          goto LABEL_16;
      }
    }
    else
    {
      v15 = v10;
    }
    do
    {
      v24 = *v11++;
      --v8;
      *v15++ = v24;
    }
    while ( v8 > 0 );
LABEL_16:
    v11 = *a1;
  }
  if ( v11 )
    ___ZdaPv(v11);
  v8 = *(a1 + 12);
  *a1 = v13;
  *(a1 + 8) = v9;
LABEL_20:
  v25 = *a1;
  *(a1 + 12) = v8 + 1;
  v25[v8] = v3;
  v26 = *(a1 + 28);
  if ( v26 != *(a1 + 24) )
    goto LABEL_41;
  v27 = 2 * v26 ? 2 * v26 : 5;
  if ( v26 >= v27 )
    goto LABEL_41;
  if ( v27 >> 61 )
    v28 = -1;
  else
    v28 = 8LL * v27;
  v29 = ___Znam(v28);
  v30 = *(a1 + 16);
  v31 = (v26 - 1);
  v32 = v29;
  if ( v26 >= 1 )
  {
    v33 = v31 + 1;
    if ( (v31 + 1) >= 4 )
    {
      v36 = 8 * v31 + 8;
      if ( v29 >= v30 + v36 || (v37 = v29 + v36 > v30, v34 = v26, v35 = v29, !v37) )
      {
        v38 = v33 & 0x1FFFFFFFCLL;
        v39 = (v29 + 16);
        v34 = v26 - (v33 & 0xFFFFFFFC);
        v40 = &v30[v38];
        v35 = (v29 + v38 * 8);
        v41 = (v30 + 2);
        v42 = v33 & 0x1FFFFFFFCLL;
        do
        {
          v43 = *(v41 - 1);
          v44 = *v41;
          v42 -= 4;
          v41 += 2;
          *(v39 - 1) = v43;
          *v39 = v44;
          v39 += 2;
        }
        while ( v42 );
        v30 = v40;
        if ( v33 == (v33 & 0x1FFFFFFFCLL) )
          goto LABEL_37;
      }
    }
    else
    {
      v34 = v26;
      v35 = v29;
    }
    do
    {
      v45 = *v30++;
      --v34;
      *v35++ = v45;
    }
    while ( v34 > 0 );
LABEL_37:
    v30 = *(a1 + 16);
  }
  if ( v30 )
  {
    ___ZdaPv(v30);
    v26 = *(a1 + 28);
  }
  *(a1 + 16) = v32;
  *(a1 + 24) = v27;
LABEL_41:
  v46 = *(a1 + 16);
  *(a1 + 28) = v26 + 1;
  *(v46 + 8LL * v26) = v7;
  v47 = *(a1 + 44);
  if ( v47 == *(a1 + 40) )
  {
    v48 = 2 * v47 ? 2 * v47 : 5;
    if ( v47 < v48 )
    {
      if ( v48 >> 62 )
        v49 = -1;
      else
        v49 = 4LL * v48;
      v50 = ___Znam(v49);
      v51 = *(a1 + 32);
      v52 = (v47 - 1);
      v53 = v50;
      if ( v47 >= 1 )
      {
        v54 = v52 + 1;
        v55 = v47;
        v56 = *(a1 + 32);
        v57 = v50;
        if ( (v52 + 1) < 8 )
          goto LABEL_65;
        v58 = 4 * v52 + 4;
        if ( v50 < v51 + v58 )
        {
          v37 = v50 + v58 > v51;
          v55 = v47;
          v56 = *(a1 + 32);
          v57 = v50;
          if ( v37 )
            goto LABEL_65;
        }
        v59 = 4 * (v54 & 0x1FFFFFFF8LL);
        v60 = (v50 + 16);
        v55 = v47 - (v54 & 0xFFFFFFF8);
        v56 = (v51 + v59);
        v57 = (v50 + v59);
        v61 = v51 + 1;
        v62 = v54 & 0x1FFFFFFF8LL;
        do
        {
          v63 = *(v61 - 1);
          v64 = *v61;
          v62 -= 8;
          v61 += 2;
          *(v60 - 1) = v63;
          *v60 = v64;
          v60 += 2;
        }
        while ( v62 );
        if ( v54 != (v54 & 0x1FFFFFFF8LL) )
        {
LABEL_65:
          do
          {
            v65 = *v56++;
            --v55;
            *v57++ = v65;
          }
          while ( v55 > 0 );
        }
      }
      if ( v51 )
      {
        ___ZdaPv(v51);
        v47 = *(a1 + 44);
      }
      *(a1 + 32) = v53;
      *(a1 + 40) = v48;
    }
  }
  v66 = *(a1 + 32);
  *(a1 + 44) = v47 + 1;
  *(v66 + 4LL * v47) = a3;
  if ( *(a1 + 12) >= 256 )
    Debugger::warning();
  return v3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007C1054) ----------------------------------------------------
// Alternative name is '_ZN13UdpSendBufferD1Ev'
void __fastcall UdpSendBuffer::~UdpSendBuffer(__int64 a1)
{
  __int64 v1; // x22
  __int64 v3; // x21
  __int64 i; // x23
  void *v5; // x20
  void *v6; // x0

  v1 = *(a1 + 28);
  v3 = a1 + 16;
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
  v6 = *(a1 + 32);
  *(a1 + 12) = 0;
  *(a1 + 28) = 0;
  *(a1 + 44) = 0;
  *(a1 + 52) = 1176256512;
  *(a1 + 48) = 256;
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  if ( *v3 )
    ___ZdaPv(*v3);
  *v3 = 0;
  *(v3 + 8) = 0;
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (0000000000879B54) ----------------------------------------------------
float __fastcall UdpSendBuffer::getPing(__int64 a1)
{
  return *(a1 + 52);
}

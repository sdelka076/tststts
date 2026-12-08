//
// Group: HighRateUdpSendBuffer
// Total functions: 9
//

//----- (00000000001C459C) ----------------------------------------------------
// Alternative name is '_ZN21HighRateUdpSendBufferD1Ev'
void __fastcall HighRateUdpSendBuffer::~HighRateUdpSendBuffer(__int64 a1)
{
  __int64 v1; // x22
  __int64 v3; // x21
  __int64 i; // x23
  void *v5; // x20
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0

  v1 = *(a1 + 60);
  v3 = a1 + 48;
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
  v6 = *(a1 + 64);
  *(a1 + 44) = 0;
  *(a1 + 60) = 0;
  *(a1 + 76) = 0;
  *(a1 + 84) = 0x461C400000000001LL;
  *(a1 + 80) = 0;
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  if ( *v3 )
    ___ZdaPv(*v3);
  *v3 = 0;
  *(v3 + 8) = 0;
  v7 = *(a1 + 32);
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  v8 = *(a1 + 16);
  if ( v8 )
    ___ZdaPv(v8);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (000000000023BFB0) ----------------------------------------------------
bool __fastcall HighRateUdpSendBuffer::isFull(__int64 a1)
{
  return *(a1 + 60) > 4999;
}

//----- (00000000002667D8) ----------------------------------------------------
void __fastcall HighRateUdpSendBuffer::clearNotAckedMessages(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20

  v1 = *(a1 + 60);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 48);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        HighRateUdpMessage::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 60);
      }
    }
  }
  *(a1 + 60) = 0;
  *(a1 + 44) = 0;
  *(a1 + 76) = 0;
}

//----- (00000000005D181C) ----------------------------------------------------
float __fastcall HighRateUdpSendBuffer::getPing(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000606744) ----------------------------------------------------
__int64 __fastcall HighRateUdpSendBuffer::getNotAckedMessages(__int64 a1)
{
  return a1 + 48;
}

//----- (0000000000693E00) ----------------------------------------------------
// Alternative name is '_ZN21HighRateUdpSendBufferC1Ev'
long double __fastcall HighRateUdpSendBuffer::HighRateUdpSendBuffer(__int64 a1)
{
  long double result; // q0

  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 84) = 0x461C400000000001LL;
  *(a1 + 80) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000006ED148) ----------------------------------------------------
void __fastcall HighRateUdpSendBuffer::ackMessages(__int64 a1, __int64 a2, int a3, float a4)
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
  _OWORD *v24; // x8
  __int128 v25; // q1
  _DWORD *v26; // x8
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

  if ( a2 && !*(a1 + 80) && a3 >= 1 )
  {
    v7 = 0;
    v8 = a3;
    do
    {
      v9 = *(a1 + 44);
      if ( v9 >= 1 )
      {
        v10 = *(a1 + 32);
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = v9 - 2;
        v15 = -2;
        while ( *(v10 + 4 * v13) != *(a2 + 4 * v7) )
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
          *(a1 + 44) = v9 - 1;
          if ( v9 - 1 > v13 )
          {
            v17 = v9 - 1 - v13;
            if ( v17 >= 1 )
            {
              v18 = (v9 - v13 - 2) + 1LL;
              v19 = v10 + 4 * v16;
              if ( v18 <= 7 )
                goto LABEL_19;
              v20 = v10 + 4LL * v11;
              v21 = (v14 + 1) >> 3;
              v22 = ~(8 * v21);
              v19 += 4 * (v18 & 0x1FFFFFFF8LL);
              v23 = 8 * v21;
              v17 = v22 + v9 - v13;
              v24 = (v20 + 16);
              do
              {
                v25 = *(v24 + 4);
                v23 -= 8;
                *(v24 - 1) = *(v24 - 12);
                *v24 = v25;
                v24 += 2;
              }
              while ( v23 );
              if ( v18 != (v18 & 0x1FFFFFFF8LL) )
              {
LABEL_19:
                v26 = (v19 + 4);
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
          v27 = *(a1 + 48);
          v28 = *(a1 + 60);
          v29 = (v27 + 8 * v16);
          v30 = *v29;
          *(a1 + 60) = v28 - 1;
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
            HighRateUdpMessage::destruct(v30);
            ___ZdlPv(v30);
          }
          v38 = *(a1 + 64);
          v39 = *(a1 + 76);
          v40 = (v38 + 4 * v16);
          v41 = *v40;
          *(a1 + 76) = v39 - 1;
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
          *(a1 + 88) = a4 - v41;
        }
      }
LABEL_6:
      ++v7;
    }
    while ( v7 != v8 );
  }
}

//----- (00000000008B6DC0) ----------------------------------------------------
void __fastcall HighRateUdpSendBuffer::moveUnsentMessagesToNotAckedMessages(__int64 a1)
{
  __int64 v1; // x23
  __int64 i; // x24
  int v4; // w8
  __int64 v5; // x9
  unsigned int *v6; // x20
  int MessageId; // w0
  int v8; // w26
  int v9; // w21
  int v10; // w27
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int128 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x22
  __int64 v16; // x11
  int *v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x13
  __int128 *v23; // x14
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  int v27; // t1
  __int64 v28; // x8
  int v29; // w22
  int v30; // w26
  __int64 v31; // x0
  unsigned __int64 v32; // x0
  __int64 *v33; // x8
  __int64 v34; // x9
  unsigned __int64 v35; // x21
  __int64 v36; // x11
  int v37; // w9
  _QWORD *v38; // x10
  __int64 v39; // x9
  __int64 v40; // x10
  _OWORD *v41; // x14
  __int64 *v42; // x13
  __int128 *v43; // x8
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  __int64 v47; // t1
  __int64 v48; // x8
  int v49; // w21
  __int64 v50; // x22
  int v51; // w26
  __int64 v52; // x0
  unsigned __int64 v53; // x0
  __int128 *v54; // x8
  __int64 v55; // x13
  unsigned __int64 v56; // x20
  __int64 v57; // x11
  int v58; // w9
  int *v59; // x10
  _DWORD *v60; // x12
  __int64 v61; // x12
  _OWORD *v62; // x14
  __int128 *v63; // x15
  __int64 v64; // x16
  __int128 v65; // q0
  __int128 v66; // q1
  int v67; // t1

  v1 = *(a1 + 12);
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v6 = *(*a1 + 8 * i);
      MessageId = HighRateUdpMessage::getMessageId(v6);
      v8 = *(a1 + 44);
      v9 = MessageId;
      if ( v8 != *(a1 + 40) )
        goto LABEL_25;
      v10 = 2 * v8 ? 2 * v8 : 5;
      if ( v8 >= v10 )
        goto LABEL_25;
      if ( v10 >> 62 )
        v11 = -1;
      else
        v11 = 4LL * v10;
      v12 = ___Znam(v11);
      v13 = *(a1 + 32);
      v14 = (v8 - 1);
      v15 = v12;
      if ( v8 >= 1 )
      {
        v16 = v14 + 1;
        if ( (v14 + 1) >= 8 )
        {
          v19 = 4 * v14;
          if ( v12 >= v13 + v19 + 4 || (v20 = v12 + v19 + 4 > v13, v17 = *(a1 + 32), v18 = v12, !v20) )
          {
            v21 = 4 * (v16 & 0x1FFFFFFF8LL);
            v22 = (v12 + 16);
            v8 -= v16 & 0xFFFFFFF8;
            v17 = (v13 + v21);
            v18 = (v12 + v21);
            v23 = v13 + 1;
            v24 = v16 & 0x1FFFFFFF8LL;
            do
            {
              v25 = *(v23 - 1);
              v26 = *v23;
              v24 -= 8;
              v23 += 2;
              *(v22 - 1) = v25;
              *v22 = v26;
              v22 += 2;
            }
            while ( v24 );
            if ( v16 == (v16 & 0x1FFFFFFF8LL) )
              goto LABEL_22;
          }
        }
        else
        {
          v17 = *(a1 + 32);
          v18 = v12;
        }
        do
        {
          v27 = *v17++;
          --v8;
          *v18++ = v27;
        }
        while ( v8 > 0 );
      }
LABEL_22:
      if ( v13 )
        ___ZdaPv(v13);
      v8 = *(a1 + 44);
      *(a1 + 32) = v15;
      *(a1 + 40) = v10;
LABEL_25:
      v28 = *(a1 + 32);
      *(a1 + 44) = v8 + 1;
      *(v28 + 4LL * v8) = v9;
      v29 = *(a1 + 60);
      if ( v29 == *(a1 + 56) )
      {
        v30 = 2 * v29 ? 2 * v29 : 5;
        if ( v29 < v30 )
        {
          if ( v30 >> 61 )
            v31 = -1;
          else
            v31 = 8LL * v30;
          v32 = ___Znam(v31);
          v33 = *(a1 + 48);
          v34 = (v29 - 1);
          v35 = v32;
          if ( v29 >= 1 )
          {
            v36 = v34 + 1;
            if ( (v34 + 1) < 4 )
            {
              v37 = v29;
              v38 = v32;
              goto LABEL_41;
            }
            v39 = v34;
            if ( v32 < &v33[v39 + 1] )
            {
              v20 = v32 + v39 * 8 + 8 > v33;
              v37 = v29;
              v38 = v32;
              if ( v20 )
                goto LABEL_67;
            }
            v40 = v36 & 0x1FFFFFFFCLL;
            v41 = (v32 + 16);
            v37 = v29 - (v36 & 0xFFFFFFFC);
            v42 = &v33[v40];
            v38 = (v32 + v40 * 8);
            v43 = (v33 + 2);
            v44 = v36 & 0x1FFFFFFFCLL;
            do
            {
              v45 = *(v43 - 1);
              v46 = *v43;
              v44 -= 4;
              v43 += 2;
              *(v41 - 1) = v45;
              *v41 = v46;
              v41 += 2;
            }
            while ( v44 );
            v33 = v42;
            if ( v36 != (v36 & 0x1FFFFFFFCLL) )
            {
LABEL_67:
              do
              {
LABEL_41:
                v47 = *v33++;
                --v37;
                *v38++ = v47;
              }
              while ( v37 > 0 );
            }
            v33 = *(a1 + 48);
          }
          if ( v33 )
          {
            ___ZdaPv(v33);
            v29 = *(a1 + 60);
          }
          *(a1 + 48) = v35;
          *(a1 + 56) = v30;
        }
      }
      v48 = *(a1 + 48);
      *(a1 + 60) = v29 + 1;
      *(v48 + 8LL * v29) = v6;
      v49 = *(a1 + 76);
      v50 = *(a1 + 16);
      if ( v49 == *(a1 + 72) )
      {
        v51 = 2 * v49 ? 2 * v49 : 5;
        if ( v49 < v51 )
        {
          if ( v51 >> 62 )
            v52 = -1;
          else
            v52 = 4LL * v51;
          v53 = ___Znam(v52);
          v54 = *(a1 + 64);
          v55 = (v49 - 1);
          v56 = v53;
          if ( v49 >= 1 )
          {
            v57 = v55 + 1;
            v58 = v49;
            v59 = *(a1 + 64);
            v60 = v53;
            if ( (v55 + 1) < 8 )
              goto LABEL_68;
            if ( v53 < v54 + 4 * v55 + 4 )
            {
              v58 = v49;
              v59 = *(a1 + 64);
              v60 = v53;
              if ( v53 + 4 * v55 + 4 > v54 )
                goto LABEL_68;
            }
            v61 = 4 * (v57 & 0x1FFFFFFF8LL);
            v62 = (v53 + 16);
            v58 = v49 - (v57 & 0xFFFFFFF8);
            v59 = (v54 + v61);
            v60 = (v53 + v61);
            v63 = v54 + 1;
            v64 = v57 & 0x1FFFFFFF8LL;
            do
            {
              v65 = *(v63 - 1);
              v66 = *v63;
              v64 -= 8;
              v63 += 2;
              *(v62 - 1) = v65;
              *v62 = v66;
              v62 += 2;
            }
            while ( v64 );
            if ( v57 != (v57 & 0x1FFFFFFF8LL) )
            {
LABEL_68:
              do
              {
                v67 = *v59++;
                --v58;
                *v60++ = v67;
              }
              while ( v58 > 0 );
            }
          }
          if ( v54 )
          {
            ___ZdaPv(v54);
            v49 = *(a1 + 76);
          }
          *(a1 + 64) = v56;
          *(a1 + 72) = v51;
        }
      }
      v4 = *(v50 + 4 * i);
      v5 = *(a1 + 64);
      *(a1 + 76) = v49 + 1;
      *(v5 + 4LL * v49) = v4;
    }
  }
  *(a1 + 12) = 0;
  *(a1 + 28) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008F1894) ----------------------------------------------------
__int64 __fastcall HighRateUdpSendBuffer::addMessage(__int64 a1, __int64 a2, float a3)
{
  int v3; // w19
  int v6; // w8
  __int64 v8; // x21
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
  __int64 *v29; // x8
  int v30; // w22
  int v31; // w23
  __int64 v32; // x0
  unsigned __int64 v33; // x0
  __int128 *v34; // x8
  __int64 v35; // x13
  unsigned __int64 v36; // x21
  __int64 v37; // x12
  int v38; // w9
  int *v39; // x10
  _DWORD *v40; // x11
  __int64 v41; // x9
  __int64 v42; // x11
  _OWORD *v43; // x14
  __int128 *v44; // x15
  __int64 v45; // x16
  __int128 v46; // q0
  __int128 v47; // q1
  int v48; // t1
  __int64 v49; // x8

  v3 = *(a1 + 84);
  if ( v3 <= 65534 )
    v6 = v3 + 1;
  else
    v6 = 0;
  *(a1 + 84) = v6;
  v8 = ___Znwm(0x10u);
  HighRateUdpMessage::HighRateUdpMessage(v8, v3);
  HighRateUdpMessage::setPiranhaMessage(v8, a2);
  v9 = *(a1 + 12);
  if ( v9 != *(a1 + 8) )
    goto LABEL_25;
  v10 = 2 * v9 ? 2 * v9 : 5;
  if ( v9 >= v10 )
    goto LABEL_25;
  if ( v10 >> 61 )
    v11 = -1;
  else
    v11 = 8LL * v10;
  v12 = ___Znam(v11);
  v13 = *a1;
  v14 = (v9 - 1);
  v15 = v12;
  if ( v9 >= 1 )
  {
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = 8 * v14 + 8;
      if ( v12 >= v13 + v19 || (v20 = v12 + v19 > v13, v17 = v9, v18 = v12, !v20) )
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
          goto LABEL_21;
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
LABEL_21:
    v13 = *a1;
  }
  if ( v13 )
  {
    ___ZdaPv(v13);
    v9 = *(a1 + 12);
  }
  *a1 = v15;
  *(a1 + 8) = v10;
LABEL_25:
  v29 = *a1;
  *(a1 + 12) = v9 + 1;
  v29[v9] = v8;
  v30 = *(a1 + 28);
  if ( v30 == *(a1 + 24) )
  {
    v31 = 2 * v30 ? 2 * v30 : 5;
    if ( v30 < v31 )
    {
      if ( v31 >> 62 )
        v32 = -1;
      else
        v32 = 4LL * v31;
      v33 = ___Znam(v32);
      v34 = *(a1 + 16);
      v35 = (v30 - 1);
      v36 = v33;
      if ( v30 >= 1 )
      {
        v37 = v35 + 1;
        v38 = v30;
        v39 = *(a1 + 16);
        v40 = v33;
        if ( (v35 + 1) < 8 )
          goto LABEL_47;
        v41 = 4 * v35 + 4;
        if ( v33 < v34 + v41 )
        {
          v20 = v33 + v41 > v34;
          v38 = v30;
          v39 = *(a1 + 16);
          v40 = v33;
          if ( v20 )
            goto LABEL_47;
        }
        v42 = 4 * (v37 & 0x1FFFFFFF8LL);
        v43 = (v33 + 16);
        v38 = v30 - (v37 & 0xFFFFFFF8);
        v39 = (v34 + v42);
        v40 = (v33 + v42);
        v44 = v34 + 1;
        v45 = v37 & 0x1FFFFFFF8LL;
        do
        {
          v46 = *(v44 - 1);
          v47 = *v44;
          v45 -= 8;
          v44 += 2;
          *(v43 - 1) = v46;
          *v43 = v47;
          v43 += 2;
        }
        while ( v45 );
        if ( v37 != (v37 & 0x1FFFFFFF8LL) )
        {
LABEL_47:
          do
          {
            v48 = *v39++;
            --v38;
            *v40++ = v48;
          }
          while ( v38 > 0 );
        }
      }
      if ( v34 )
      {
        ___ZdaPv(v34);
        v30 = *(a1 + 28);
      }
      *(a1 + 16) = v36;
      *(a1 + 24) = v31;
    }
  }
  v49 = *(a1 + 16);
  *(a1 + 28) = v30 + 1;
  *(v49 + 4LL * v30) = a3;
  return v3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//
// Group: StarPointsNotification
// Total functions: 6
//

//----- (00000000002E4AB4) ----------------------------------------------------
void __fastcall StarPointsNotification::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  __int64 v7; // x8
  __int64 v8; // x22
  int v9; // w26
  int v10; // w27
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

  BaseNotification::decode(a1, a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v8 = ___Znwm(0x10u);
      ScoreEntry::ScoreEntry(v8, a2);
      v9 = *(a1 + 60);
      if ( v9 != *(a1 + 56) )
        goto LABEL_4;
      v10 = 2 * v9 ? 2 * v9 : 5;
      if ( v9 >= v10 )
        goto LABEL_4;
      v11 = v10 >> 61 ? -1LL : 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *(a1 + 48);
      v14 = (v9 - 1);
      v15 = v12;
      if ( v9 >= 1 )
        break;
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 60);
      }
      *(a1 + 48) = v15;
      *(a1 + 56) = v10;
LABEL_4:
      v7 = *(a1 + 48);
      ++v6;
      *(a1 + 60) = v9 + 1;
      *(v7 + 8LL * v9) = v8;
      if ( v6 == v5 )
        return;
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
          goto LABEL_22;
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
LABEL_22:
    v13 = *(a1 + 48);
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000542334) ----------------------------------------------------
__int64 __fastcall StarPointsNotification::encode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  BaseNotification::encode(a1, a2);
  result = (*(*a2 + 128LL))(a2, *(a1 + 60));
  if ( *(a1 + 60) >= 1 )
  {
    v5 = 0;
    do
      result = ScoreEntry::encode(*(*(a1 + 48) + 8 * v5++), a2);
    while ( v5 < *(a1 + 60) );
  }
  return result;
}

//----- (00000000006A2A78) ----------------------------------------------------
void __fastcall StarPointsNotification::destruct(__int64 a1)
{
  int v2; // w9
  void **v3; // x13
  int v4; // w8
  void *v5; // x0
  unsigned __int64 v6; // x10
  int v7; // w9
  void **v8; // x11
  _OWORD *v9; // x13
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10

  BaseNotification::destruct(a1);
  v2 = *(a1 + 60);
  if ( v2 )
  {
    do
    {
      v3 = *(a1 + 48);
      v4 = v2 - 1;
      v5 = *v3;
      *(a1 + 60) = v2 - 1;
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
        ___ZdlPv(v5);
        v4 = *(a1 + 60);
      }
      v2 = v4;
    }
    while ( v4 );
  }
}

//----- (00000000009EAA0C) ----------------------------------------------------
void __fastcall StarPointsNotification::~StarPointsNotification(_QWORD *a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = off_D3D640;
  v2 = a1 + 6;
  v1 = a1[6];
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}
// D3D640: using guessed type void (__fastcall *off_D3D640[2])(StarPointsNotification *__hidden this);

//----- (0000000000A14794) ----------------------------------------------------
void __fastcall StarPointsNotification::~StarPointsNotification(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[6];
  *a1 = off_D3D640;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D3D640: using guessed type void (__fastcall *off_D3D640[2])(StarPointsNotification *__hidden this);

//----- (0000000000A54FBC) ----------------------------------------------------
__int64 StarPointsNotification::getNotificationType()
{
  return 79;
}

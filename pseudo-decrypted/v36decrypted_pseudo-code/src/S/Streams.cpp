//
// Group: Streams
// Total functions: 2
//

//----- (00000000004860C8) ----------------------------------------------------
__int64 __fastcall Streams::readStringFromStream(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // w14
  int v4; // w15
  __int64 v5; // x8
  int v7; // w15
  unsigned int v8; // w16

  if ( !a2 )
    return 0;
  v3 = *(a3 + 8);
  v4 = *(a3 + 56);
  if ( v3 != v4 )
  {
    v5 = 0;
    while ( v3 >= v4 )
    {
      v7 = 0;
      if ( *(a3 + 1) )
        goto LABEL_11;
LABEL_12:
      *(a3 + 8) = v3 + 1;
      ++read_count;
      *(a1 + v5) = v7;
      if ( !v7 )
        return v5;
      if ( ++v5 < a2 )
      {
        v3 = *(a3 + 8);
        v4 = *(a3 + 56);
        if ( v3 != v4 )
          continue;
      }
      goto LABEL_4;
    }
    v7 = *(*(a3 + 40) + v3);
    if ( !*(a3 + 1) )
      goto LABEL_12;
LABEL_11:
    v8 = 22695477 * *(a3 + 4) + 1;
    v7 ^= HIWORD(v8) ^ 0x1A;
    *(a3 + 4) = v8;
    goto LABEL_12;
  }
  LODWORD(v5) = 0;
LABEL_4:
  *(a1 + v5) = 0;
  return v5;
}
// 11F7C00: using guessed type int read_count;

//----- (00000000009332D0) ----------------------------------------------------
void __fastcall Streams::writeStringToStream(_BYTE *a1, int a2, __int64 a3)
{
  int v6; // w24
  int v7; // w27
  unsigned __int64 v8; // x22
  unsigned int v9; // w8
  int v10; // w8
  int v11; // w25
  int v12; // w26
  int v13; // w8
  int v14; // w28
  unsigned __int64 v15; // x0
  __int128 *v16; // x8
  unsigned __int64 v17; // x10
  unsigned __int64 v18; // x9
  _BYTE *v19; // x11
  char *v20; // x10
  char v21; // t1
  _OWORD *v22; // x11
  __int128 *v23; // x12
  unsigned __int64 v24; // x13
  __int128 v25; // q0
  __int128 v26; // q1
  unsigned int v27; // w8
  int v28; // w21
  int v29; // w8
  int v30; // w23
  int v31; // w24
  unsigned __int64 v32; // x20
  int v33; // w8
  int v34; // w22
  unsigned __int64 v35; // x0
  __int128 *v36; // x8
  unsigned __int64 v37; // x10
  unsigned __int64 v38; // x9
  _BYTE *v39; // x11
  char *v40; // x10
  char v41; // t1
  _OWORD *v42; // x11
  __int128 *v43; // x12
  unsigned __int64 v44; // x13
  __int128 v45; // q0
  __int128 v46; // q1

  if ( a2 )
  {
    v6 = 0;
    v7 = *a1;
    if ( *a1 )
    {
      while ( 1 )
      {
        if ( *a3 )
        {
          v9 = 22695477 * *(a3 + 4) + 1;
          *(a3 + 4) = v9;
          v7 ^= HIWORD(v9) ^ 0x1A;
        }
        v11 = *(a3 + 16);
        v10 = *(a3 + 20);
        v12 = v11 + 1;
        if ( v10 > v11 )
        {
          v8 = *(a3 + 8);
          goto LABEL_5;
        }
        v13 = 2 * v10;
        if ( v13 <= v12 )
          v14 = v11 + 1;
        else
          v14 = v13;
        v15 = ___Znam(v14);
        v16 = *(a3 + 8);
        v8 = v15;
        if ( v11 < 1 )
        {
          if ( !v16 )
            goto LABEL_27;
          goto LABEL_26;
        }
        if ( v11 > 0x1F && (v15 >= v16 + v11 || v16 >= v15 + v11) )
        {
          v17 = v11 & 0xFFFFFFFFFFFFFFE0LL;
          v22 = (v15 + 16);
          v23 = v16 + 1;
          v24 = v17;
          do
          {
            v25 = *(v23 - 1);
            v26 = *v23;
            v24 -= 32LL;
            v23 += 2;
            *(v22 - 1) = v25;
            *v22 = v26;
            v22 += 2;
          }
          while ( v24 );
          if ( v17 == v11 )
            goto LABEL_26;
        }
        else
        {
          v17 = 0;
        }
        v18 = v11 - v17;
        v19 = (v15 + v17);
        v20 = v16 + v17;
        do
        {
          v21 = *v20++;
          --v18;
          *v19++ = v21;
        }
        while ( v18 );
LABEL_26:
        ___ZdaPv(v16);
        v11 = *(a3 + 16);
        v12 = v11 + 1;
LABEL_27:
        *(a3 + 8) = v8;
        *(a3 + 20) = v14;
LABEL_5:
        ++v6;
        *(a3 + 16) = v12;
        *(v8 + v11) = v7;
        if ( v6 != a2 )
        {
          v7 = a1[v6];
          if ( a1[v6] )
            continue;
        }
        break;
      }
    }
  }
  if ( *a3 )
  {
    v27 = 22695477 * *(a3 + 4) + 1;
    v28 = HIWORD(v27) ^ 0x1A;
    *(a3 + 4) = v27;
  }
  else
  {
    LOBYTE(v28) = 0;
  }
  v30 = *(a3 + 16);
  v29 = *(a3 + 20);
  v31 = v30 + 1;
  if ( v29 <= v30 )
  {
    v33 = 2 * v29;
    if ( v33 <= v31 )
      v34 = v30 + 1;
    else
      v34 = v33;
    v35 = ___Znam(v34);
    v36 = *(a3 + 8);
    v32 = v35;
    if ( v30 < 1 )
    {
      if ( !v36 )
        goto LABEL_50;
      goto LABEL_49;
    }
    if ( v30 > 0x1F && (v35 >= v36 + v30 || v36 >= v35 + v30) )
    {
      v37 = v30 & 0xFFFFFFFFFFFFFFE0LL;
      v42 = (v35 + 16);
      v43 = v36 + 1;
      v44 = v37;
      do
      {
        v45 = *(v43 - 1);
        v46 = *v43;
        v44 -= 32LL;
        v43 += 2;
        *(v42 - 1) = v45;
        *v42 = v46;
        v42 += 2;
      }
      while ( v44 );
      if ( v37 == v30 )
        goto LABEL_49;
    }
    else
    {
      v37 = 0;
    }
    v38 = v30 - v37;
    v39 = (v35 + v37);
    v40 = v36 + v37;
    do
    {
      v41 = *v40++;
      --v38;
      *v39++ = v41;
    }
    while ( v38 );
LABEL_49:
    ___ZdaPv(v36);
    v30 = *(a3 + 16);
    v31 = v30 + 1;
LABEL_50:
    *(a3 + 8) = v32;
    *(a3 + 20) = v34;
    goto LABEL_51;
  }
  v32 = *(a3 + 8);
LABEL_51:
  *(a3 + 16) = v31;
  *(v32 + v30) = v28;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

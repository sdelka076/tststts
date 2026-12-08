//
// Group: stdvectorAnimationBone
// Total functions: 1
//

//----- (00000000009C7DC8) ----------------------------------------------------
void __fastcall std::vector<Animation::Bone>::__append(void **a1, unsigned __int64 a2)
{
  _QWORD *v2; // x8
  _BYTE *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x22
  _QWORD *v10; // x9
  __int64 v11; // x10
  _QWORD *v12; // x11
  __int64 v13; // x0
  _QWORD *v14; // x9
  __int64 v15; // x11
  _QWORD *v16; // x10
  _QWORD *v17; // x12
  _QWORD *v18; // x13
  char *v19; // x11
  char *v20; // x12
  __int128 v21; // q0
  _BYTE *v22; // x20

  v2 = a1[1];
  v3 = a1[2];
  if ( a2 > (v3 - v2) >> 4 )
  {
    v6 = (v2 - *a1) >> 4;
    if ( (v6 + a2) >> 60 )
      goto LABEL_9;
    v7 = v3 - *a1;
    if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
    {
      v9 = 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = v7 >> 3;
      if ( v8 >= v6 + a2 )
        v9 = v8;
      else
        v9 = v6 + a2;
      if ( !v9 )
      {
        v13 = 0;
LABEL_17:
        v14 = (v13 + 16 * v6);
        v15 = 16 * a2;
        v16 = &v14[2 * a2];
        v17 = v14 + 2;
        v18 = v14;
        do
        {
          *v18 = 0;
          v18[1] = 0;
          v18 = v17;
          v15 -= 16;
          v17 += 2;
        }
        while ( v15 );
        v19 = *a1;
        v20 = a1[1];
        if ( v20 == *a1 )
        {
          v22 = *a1;
        }
        else
        {
          do
          {
            v21 = *(v20 - 1);
            v20 -= 16;
            *(v14 - 1) = v21;
            v14 -= 2;
          }
          while ( v19 != v20 );
          v22 = *a1;
          v19 = a1[1];
        }
        *a1 = v14;
        a1[1] = v16;
        a1[2] = (v13 + 16 * v9);
        if ( v19 != v22 )
          __memset(&v19[16 * ~((v19 - v22 - 16) >> 4)], 0, (v19 - v22) & 0xFFFFFFFFFFFFFFF0LL);
        if ( v22 )
          ___ZdlPv(v22);
        return;
      }
      if ( v9 >> 60 )
LABEL_9:
        __abort();
    }
    v13 = ___Znwm(16 * v9);
    goto LABEL_17;
  }
  if ( a2 )
  {
    v10 = &v2[2 * a2];
    v11 = 16 * a2;
    v12 = v2 + 2;
    do
    {
      *v2 = 0;
      v2[1] = 0;
      v2 = v12;
      v11 -= 16;
      v12 += 2;
    }
    while ( v11 );
    v2 = v10;
  }
  a1[1] = v2;
}

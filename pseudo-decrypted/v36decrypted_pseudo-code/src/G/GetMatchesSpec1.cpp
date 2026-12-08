//
// Group: GetMatchesSpec1
// Total functions: 1
//

//----- (0000000000673C20) ----------------------------------------------------
unsigned int *__fastcall _GetMatchesSpec1(
        unsigned int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        unsigned int *a9,
        unsigned int a10)
{
  _DWORD *v11; // x11
  _DWORD *v12; // x9
  unsigned int v13; // w14
  unsigned int v15; // w12
  unsigned int v16; // w13
  unsigned int v17; // w15
  __int64 v18; // x16
  __int64 v19; // x17
  _DWORD *v20; // x15
  unsigned int v21; // w19
  unsigned int v22; // w17
  int v23; // w20
  int v24; // w19
  unsigned int *v25; // x8
  int v26; // w12

  v11 = (a5 + 8LL * a6);
  v12 = v11 + 1;
  if ( a8 )
  {
    v13 = a3 - a2;
    if ( a3 - a2 < a7 )
    {
      v15 = 0;
      v16 = 0;
      do
      {
        if ( v13 <= a6 )
          v17 = 0;
        else
          v17 = a7;
        v18 = a4 - v13;
        if ( v16 >= v15 )
          v19 = v15;
        else
          v19 = v16;
        v20 = (a5 + 8LL * (a6 - v13 + v17));
        if ( *(v18 + v19) != *(a4 + v19) )
          goto LABEL_21;
        v21 = a1;
        if ( v19 + 1 == a1 || (v21 = v19 + 1, *(v18 + (v19 + 1)) != *(a4 + (v19 + 1))) )
        {
LABEL_17:
          if ( a10 < v21 )
            goto LABEL_18;
        }
        else
        {
          v22 = v19 + 2;
          while ( a1 != v22 )
          {
            v23 = *(v18 + v22);
            v24 = *(a4 + v22++);
            if ( v23 != v24 )
            {
              v21 = v22 - 1;
              goto LABEL_17;
            }
          }
          v21 = a1;
          if ( a10 < a1 )
          {
LABEL_18:
            v25 = a9 + 2;
            *a9 = v21;
            a9[1] = v13 - 1;
            if ( v21 == a1 )
            {
              *v11 = *v20;
              v26 = v20[1];
              goto LABEL_30;
            }
            a9 += 2;
            a10 = v21;
          }
        }
        LODWORD(v19) = v21;
LABEL_21:
        --a8;
        if ( *(v18 + v19) >= *(a4 + v19) )
        {
          *v12 = a2;
          v12 = v20;
          v16 = v19;
          if ( !a8 )
            break;
        }
        else
        {
          *v11 = a2;
          v11 = v20 + 1;
          v15 = v19;
          ++v20;
          if ( !a8 )
            break;
        }
        a2 = *v20;
        v13 = a3 - *v20;
      }
      while ( v13 < a7 );
    }
  }
  v26 = 0;
  v25 = a9;
  *v11 = 0;
LABEL_30:
  *v12 = v26;
  return v25;
}

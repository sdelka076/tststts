//
// Group: stdvectorstdpairLogicCharacterDataconststdvectorLogicSkinDataconst
// Total functions: 2
//

//----- (0000000000A085DC) ----------------------------------------------------
void __fastcall std::vector<std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>>>::reserve(
        void **a1,
        unsigned __int64 a2)
{
  _BYTE *v2; // x22
  char *v3; // x19
  __int64 v4; // x21
  __int64 v6; // x0
  char *v7; // x9
  __int64 v8; // x11
  __int64 v9; // x10
  char *v10; // x14
  __int64 v11; // x15
  __int64 v12; // x16
  char *v13; // x10
  void *v14; // x0
  char *v15; // x20

  v2 = *a1;
  if ( a2 > (a1[2] - *a1) >> 5 )
  {
    if ( a2 >> 59 )
      __abort();
    v3 = a1[1];
    v4 = 32 * a2;
    v6 = ___Znwm(32 * a2);
    v7 = (v6 + v3 - v2);
    if ( v3 == v2 )
    {
      v13 = (v6 + v3 - v2);
    }
    else
    {
      v8 = (v3 - v2) >> 5;
      v9 = 0;
      do
      {
        v10 = &v3[v9];
        v11 = *&v3[v9 - 32];
        v12 = v6 + 32 * v8 + v9;
        *(v12 - 16) = 0;
        *(v12 - 8) = 0;
        v9 -= 32;
        *(v12 - 32) = v11;
        *(v12 - 24) = 0;
        *(v12 - 24) = *(v10 - 24);
        *(v12 - 8) = *(v10 - 1);
        *(v10 - 3) = 0;
        *(v10 - 2) = 0;
        *(v10 - 1) = 0;
      }
      while ( v2 - v3 != v9 );
      v3 = *a1;
      v2 = a1[1];
      v13 = (v6 + 32 * v8 + v9);
    }
    *a1 = v13;
    a1[1] = v7;
    a1[2] = (v6 + v4);
    if ( v2 != v3 )
    {
      do
      {
        v14 = *(v2 - 3);
        v15 = v2 - 32;
        if ( v14 )
        {
          *(v2 - 2) = v14;
          ___ZdlPv(v14);
        }
        v2 -= 32;
      }
      while ( v3 != v15 );
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (0000000000A21408) ----------------------------------------------------
void __fastcall std::vector<std::pair<LogicCharacterData const*,std::vector<LogicSkinData const*>>>::__emplace_back_slow_path<std::pair<LogicCharacterData const* const,std::vector<LogicSkinData const*>> const&>(
        _QWORD *a1,
        __int64 *a2)
{
  char *v2; // x24
  char *v3; // x27
  __int64 v4; // x28
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x23
  __int64 v10; // x20
  __int64 v11; // x8
  _BYTE *v12; // x22
  _QWORD *v13; // x26
  _BYTE *v14; // x8
  signed __int64 v15; // x21
  char *v16; // x0
  __int64 v17; // x28
  char *v18; // x23
  _QWORD *v19; // x28
  __int64 v20; // x8
  _QWORD *v21; // x9
  unsigned __int64 v22; // x10
  char *v23; // x12
  __int64 v24; // x13
  _QWORD *v25; // x14
  char *v26; // x20
  void *v27; // x0
  char *v28; // x19
  unsigned __int64 v29; // [xsp+0h] [xbp-60h]

  v3 = *a1;
  v2 = a1[1];
  v4 = &v2[-*a1] >> 5;
  if ( (v4 + 1) >> 59 )
LABEL_29:
    __abort();
  v7 = a1[2] - v3;
  if ( (v7 >> 5) > 0x3FFFFFFFFFFFFFELL )
  {
    v9 = 0x7FFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(32 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 4;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 59 )
      goto LABEL_29;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = *a2;
  v12 = a2[1];
  v13 = (v10 + 32 * v4);
  v13[2] = 0;
  v13[3] = 0;
  *v13 = v11;
  v13[1] = 0;
  v14 = a2[2];
  v15 = v14 - v12;
  if ( v14 != v12 )
  {
    v29 = v9;
    if ( (v15 >> 3) >> 61 )
      goto LABEL_29;
    v16 = ___Znwm(v15);
    v17 = v10 + 32 * v4;
    v18 = v16;
    *(v17 + 16) = v16;
    v19 = (v17 + 16);
    v13[1] = v16;
    v19[1] = &v16[8 * (v15 >> 3)];
    if ( v15 >= 1 )
    {
      __memcpy(v16, v12, v15);
      v18 += v15;
    }
    *v19 = v18;
    v9 = v29;
  }
  v20 = v10 + 32 * v9;
  v21 = v13 + 4;
  if ( v2 == v3 )
  {
    v26 = v2;
  }
  else
  {
    v22 = 0;
    do
    {
      v23 = &v2[v22];
      v24 = *&v2[v22 - 32];
      v25 = &v13[v22 / 8];
      *(v25 - 2) = 0;
      *(v25 - 1) = 0;
      v22 -= 32LL;
      *(v25 - 4) = v24;
      *(v25 - 3) = 0;
      *(v25 - 3) = *(v23 - 24);
      *(v25 - 1) = *(v23 - 1);
      *(v23 - 3) = 0;
      *(v23 - 2) = 0;
      *(v23 - 1) = 0;
    }
    while ( v3 - v2 != v22 );
    v26 = *a1;
    v2 = a1[1];
    v13 = (v13 + v22);
  }
  *a1 = v13;
  a1[1] = v21;
  a1[2] = v20;
  if ( v2 != v26 )
  {
    do
    {
      v27 = *(v2 - 3);
      v28 = v2 - 32;
      if ( v27 )
      {
        *(v2 - 2) = v27;
        ___ZdlPv(v27);
      }
      v2 -= 32;
    }
    while ( v26 != v28 );
  }
  if ( v26 )
    ___ZdlPv(v26);
}

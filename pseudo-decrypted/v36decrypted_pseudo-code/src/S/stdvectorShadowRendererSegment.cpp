//
// Group: stdvectorShadowRendererSegment
// Total functions: 2
//

//----- (00000000009DC5F0) ----------------------------------------------------
void __fastcall std::vector<ShadowRenderer::Segment *>::__push_back_slow_path<ShadowRenderer::Segment * const&>(
        __int64 a1,
        _QWORD *a2)
{
  void *v2; // x19
  signed __int64 v3; // x21
  unsigned __int64 v4; // x8
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x25
  char *v10; // x23
  char *v11; // x24
  _QWORD *v12; // x24

  v2 = *a1;
  v3 = *(a1 + 8) - *a1;
  v4 = (v3 >> 3) + 1;
  if ( v4 >> 61 )
LABEL_8:
    __abort();
  v7 = *(a1 + 16) - v2;
  if ( (v7 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v9 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(8 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 2;
  if ( v8 >= v4 )
    v9 = v8;
  else
    v9 = (v3 >> 3) + 1;
  if ( v9 )
  {
    if ( v9 >> 61 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = &v10[8 * (v3 >> 3)];
  *v11 = *a2;
  v12 = v11 + 8;
  if ( v3 >= 1 )
    __memcpy(v10, v2, v3);
  *a1 = v10;
  *(a1 + 8) = v12;
  *(a1 + 16) = &v10[8 * v9];
  if ( v2 )
    ___ZdlPv(v2);
}

//----- (0000000000A4B48C) ----------------------------------------------------
char *__fastcall std::vector<ShadowRenderer::Segment *>::insert(__int64 a1, char *a2, char *a3)
{
  char *v3; // x8
  unsigned __int64 v4; // x9
  char *v5; // x21
  char *v7; // x19
  char *v8; // x9
  _QWORD *v9; // x10
  __int64 v10; // t1
  _BYTE *v11; // x22
  unsigned __int64 v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x24
  char *v16; // x23
  __int64 v17; // x9
  __int64 v18; // x8
  char *v19; // x25
  bool v20; // zf
  char *v21; // x24
  __int64 v22; // x8
  unsigned __int64 v23; // x8
  __int64 v24; // x24
  unsigned __int64 v25; // x25
  __int64 v26; // x0
  __int64 v27; // x8
  _QWORD *v28; // x21
  char *v29; // x23
  __int64 v30; // x8
  __int64 v31; // x22
  _BYTE *v32; // x0

  v3 = *(a1 + 8);
  v4 = *(a1 + 16);
  v5 = a3;
  v7 = a2;
  if ( v3 < v4 )
  {
    if ( a2 == v3 )
    {
      *a2 = *a3;
      *(a1 + 8) = a2 + 8;
    }
    else
    {
      v8 = v3 - 8;
      v9 = *(a1 + 8);
      if ( v3 >= 8 )
      {
        v9 = *(a1 + 8);
        do
        {
          v10 = *v8;
          v8 += 8;
          *v9++ = v10;
        }
        while ( v8 < v3 );
      }
      *(a1 + 8) = v9;
      if ( v3 - a2 != 8 )
        __memmove(&v3[-8 * ((v3 - a2 - 8) >> 3)], a2, v3 - a2 - 8);
      if ( v7 <= v5 && *(a1 + 8) > v5 )
        v5 += 8;
      *v7 = *v5;
    }
    return v7;
  }
  v11 = *a1;
  v12 = (&v3[-*a1] >> 3) + 1;
  if ( v12 >> 61 )
    goto LABEL_44;
  v13 = v4 - v11;
  if ( (v13 >> 3) >= 0xFFFFFFFFFFFFFFFLL )
  {
    v15 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_21:
    v16 = ___Znwm(8 * v15);
    goto LABEL_22;
  }
  v14 = v13 >> 2;
  if ( v14 >= v12 )
    v15 = v14;
  else
    v15 = v12;
  if ( v15 )
  {
    if ( v15 >> 61 )
      goto LABEL_44;
    goto LABEL_21;
  }
  v16 = 0;
LABEL_22:
  v17 = v7 - v11;
  v18 = (v7 - v11) >> 3;
  v19 = &v16[8 * v18];
  v20 = v18 == v15;
  v21 = &v16[8 * v15];
  if ( v20 )
  {
    if ( v17 >= 1 )
    {
      if ( v18 + 1 >= 0 )
        v22 = v18 + 1;
      else
        v22 = v18 + 2;
      v19 -= (4 * v22) & 0xFFFFFFFFFFFFFFF8LL;
      goto LABEL_36;
    }
    v23 = v17 >> 2;
    if ( !v17 )
      v23 = 1;
    if ( !(v23 >> 61) )
    {
      v24 = 8 * v23;
      v25 = (2 * v23) & 0xFFFFFFFFFFFFFFF8LL;
      v26 = ___Znwm(8 * v23);
      v19 = (v26 + v25);
      v21 = (v26 + v24);
      if ( v16 )
      {
        ___ZdlPv(v16);
        v11 = *a1;
      }
      goto LABEL_36;
    }
LABEL_44:
    __abort();
  }
LABEL_36:
  v27 = *v5;
  v28 = v19 + 8;
  v29 = &v19[-(v7 - v11)];
  *v19 = v27;
  if ( v7 - v11 >= 1 )
    __memcpy(&v19[-(v7 - v11)], v11, v7 - v11);
  v30 = *(a1 + 8);
  v31 = v30 - v7;
  if ( v30 - v7 >= 1 )
  {
    __memcpy(v19 + 8, v7, v30 - v7);
    v28 = (v28 + v31);
  }
  v32 = *a1;
  *a1 = v29;
  *(a1 + 8) = v28;
  *(a1 + 16) = v21;
  if ( v32 )
    ___ZdlPv(v32);
  return v19;
}

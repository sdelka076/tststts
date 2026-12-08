//
// Group: stdvectorwendelsteinSpriteSheetRendererParticleState
// Total functions: 1
//

//----- (00000000009CF9F4) ----------------------------------------------------
char *__fastcall std::vector<wendelstein::SpriteSheetRenderer::ParticleState>::insert(_QWORD *a1, char *a2, _QWORD *a3)
{
  char *v3; // x8
  unsigned __int64 v4; // x10
  char *v7; // x20
  char *v8; // x9
  _QWORD *v9; // x10
  __int64 v10; // t1
  char *v11; // x23
  unsigned __int64 v12; // x9
  __int64 v13; // x10
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x24
  char *v16; // x0
  char *v17; // x1
  char *v18; // x23
  signed __int64 v19; // x2
  char *v20; // x0
  _BYTE *v21; // x8
  signed __int64 v22; // x21
  char *v23; // x9
  char *v24; // x0
  char *v25; // x11
  char *v27; // [xsp+8h] [xbp-58h] BYREF
  char *v28; // [xsp+10h] [xbp-50h]
  void *v29; // [xsp+18h] [xbp-48h]
  char *v30; // [xsp+20h] [xbp-40h]
  _QWORD *v31; // [xsp+28h] [xbp-38h]

  v3 = a1[1];
  v4 = a1[2];
  v7 = a2;
  if ( v3 < v4 )
  {
    if ( a2 == v3 )
    {
      *a2 = *a3;
      a1[1] = a2 + 8;
    }
    else
    {
      v8 = v3 - 8;
      v9 = a1[1];
      if ( v3 >= 8 )
      {
        v9 = a1[1];
        do
        {
          v10 = *v8;
          v8 += 8;
          *v9++ = v10;
        }
        while ( v8 < v3 );
      }
      a1[1] = v9;
      if ( v3 - a2 != 8 )
        __memmove(&v3[-8 * ((v3 - a2 - 8) >> 3)], a2, v3 - a2 - 8);
      *v7 = *a3;
    }
    return v7;
  }
  v11 = *a1;
  v12 = (&v3[-*a1] >> 3) + 1;
  if ( v12 >> 61 )
LABEL_16:
    __abort();
  v13 = v4 - v11;
  if ( (v13 >> 3) >= 0xFFFFFFFFFFFFFFFLL )
  {
    v30 = 0;
    v31 = a1 + 2;
    v15 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v14 = v13 >> 2;
    if ( v14 >= v12 )
      v15 = v14;
    else
      v15 = (&v3[-*a1] >> 3) + 1;
    v30 = 0;
    v31 = a1 + 2;
    if ( !v15 )
    {
      v16 = 0;
      goto LABEL_19;
    }
    if ( v15 >> 61 )
      goto LABEL_16;
  }
  v16 = ___Znwm(8 * v15);
LABEL_19:
  v27 = v16;
  v28 = &v16[8 * ((v7 - v11) >> 3)];
  v29 = v28;
  v30 = &v16[8 * v15];
  std::__split_buffer<wendelstein::SpriteSheetRenderer::ParticleState>::push_back(&v27, a3);
  v17 = *a1;
  v18 = v28;
  v19 = &v7[-*a1];
  v20 = &v28[-v19];
  v28 -= v19;
  if ( v19 >= 1 )
    __memcpy(v20, v17, v19);
  v21 = a1[1];
  v22 = v21 - v7;
  if ( v21 - v7 <= 0 )
  {
    v23 = v29;
  }
  else
  {
    __memcpy(v29, v7, v21 - v7);
    v23 = v29 + v22;
    v29 = v29 + v22;
    v21 = a1[1];
  }
  v24 = *a1;
  *a1 = v28;
  a1[1] = v23;
  v28 = v24;
  v29 = v21;
  v25 = a1[2];
  a1[2] = v30;
  v30 = v25;
  v27 = v24;
  if ( v21 != v24 )
    v29 = &v21[8 * ~((v21 - v24 - 8) >> 3)];
  if ( v24 )
    ___ZdlPv(v24);
  return v18;
}

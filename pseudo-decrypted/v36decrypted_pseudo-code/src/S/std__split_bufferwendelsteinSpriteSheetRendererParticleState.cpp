//
// Group: std__split_bufferwendelsteinSpriteSheetRendererParticleState
// Total functions: 1
//

//----- (00000000009E2E14) ----------------------------------------------------
void __fastcall std::__split_buffer<wendelstein::SpriteSheetRenderer::ParticleState>::push_back(_BYTE **a1, _QWORD *a2)
{
  char *v2; // x8
  char *v3; // x24
  char *v6; // x21
  _BYTE *v7; // x22
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x8
  bool v11; // zf
  size_t v12; // x2
  __int64 v13; // x8
  __int64 v14; // x23
  char *v15; // x22
  __int64 v16; // x24
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  __int64 v19; // x23
  unsigned __int64 v20; // x25
  _BYTE *v21; // x0
  _BYTE *v22; // x8
  __int64 v23; // x10
  __int64 v24; // x10
  _QWORD *v25; // x11
  _QWORD *v26; // x12
  __int64 v27; // t1

  v3 = a1[2];
  v2 = a1[3];
  if ( v3 == v2 )
  {
    v7 = *a1;
    v6 = a1[1];
    v8 = v6 - *a1;
    if ( v6 <= *a1 )
    {
      v17 = v2 - v7;
      v11 = v17 == 0;
      v18 = v17 >> 2;
      if ( v11 )
        v18 = 1;
      if ( v18 >> 61 )
        __abort();
      v19 = 8 * v18;
      v20 = v18 >> 2;
      v21 = ___Znwm(8 * v18);
      v22 = &v21[8 * v20];
      v23 = v3 - v6;
      if ( v3 == v6 )
      {
        v3 = &v21[8 * v20];
      }
      else
      {
        v3 = &v22[v23];
        v24 = 8 * (v23 >> 3);
        v25 = v22 + 8;
        v26 = &v21[8 * v20];
        do
        {
          v27 = *v6;
          v6 += 8;
          v24 -= 8;
          *v26 = v27;
          v26 = v25++;
        }
        while ( v24 );
        v7 = *a1;
      }
      *a1 = v21;
      a1[1] = v22;
      a1[2] = v3;
      a1[3] = &v21[v19];
      if ( v7 )
      {
        ___ZdlPv(v7);
        v3 = a1[2];
      }
    }
    else
    {
      v9 = v8 >> 3;
      if ( (v8 >> 3) + 1 >= 0 )
        v10 = v9 + 1;
      else
        v10 = v9 + 2;
      v12 = v3 - v6;
      v11 = v3 == v6;
      v13 = v10 >> 1;
      v14 = -v13;
      v15 = &v6[-8 * v13];
      v16 = (v3 - v6) >> 3;
      if ( !v11 )
        __memmove(&v6[-8 * v13], a1[1], v12);
      v3 = &v15[8 * v16];
      a1[1] += 8 * v14;
      a1[2] = v3;
    }
  }
  *v3 = *a2;
  a1[2] += 8;
}

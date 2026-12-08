//
// Group: std__split_bufferwendelsteinMovieClipRendererParticleState
// Total functions: 1
//

//----- (0000000000A2FFB8) ----------------------------------------------------
long double __fastcall std::__split_buffer<wendelstein::MovieClipRenderer::ParticleState>::push_back(
        __int64 a1,
        __int64 a2)
{
  __int128 *v2; // x8
  __int128 *v3; // x24
  __int128 *v6; // x21
  _BYTE *v7; // x22
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  bool v10; // zf
  size_t v11; // x2
  __int64 v12; // x8
  __int64 v13; // x23
  __int64 v14; // x22
  unsigned __int64 v15; // x24
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x25
  __int64 v19; // x23
  __int64 v20; // x0
  __int64 v21; // x10
  __int64 v22; // x9
  __int64 v23; // x10
  __int64 v24; // x11
  __int64 v25; // x12
  __int64 v26; // x13
  __int128 v27; // t1
  long double result; // q0

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v7 = *a1;
    v6 = *(a1 + 8);
    if ( v6 <= *a1 )
    {
      v16 = v2 - v7;
      v10 = v16 == 0;
      v17 = 0x5555555555555556LL * (v16 >> 3);
      if ( v10 )
        v17 = 1;
      if ( v17 >= 0xAAAAAAAAAAAAAABLL )
        __abort();
      v18 = v17 >> 2;
      v19 = 24 * v17;
      v20 = ___Znwm(24 * v17);
      v21 = v3 - v6;
      v22 = v20 + 24 * v18;
      if ( v3 == v6 )
      {
        v3 = (v20 + 24 * v18);
      }
      else
      {
        v3 = (v22 + v21);
        v23 = 8 * (v21 >> 3);
        v24 = v20 + 24 * v18 + 24;
        v25 = v20 + 24 * v18;
        do
        {
          v26 = *(v6 + 2);
          v27 = *v6;
          v6 = (v6 + 24);
          v23 -= 24;
          *(v25 + 16) = v26;
          *v25 = v27;
          v25 = v24;
          v24 += 24;
        }
        while ( v23 );
        v7 = *a1;
      }
      *a1 = v20;
      *(a1 + 8) = v22;
      *(a1 + 16) = v3;
      *(a1 + 24) = v20 + v19;
      if ( v7 )
      {
        ___ZdlPv(v7);
        v3 = *(a1 + 16);
      }
    }
    else
    {
      v8 = 0xAAAAAAAAAAAAAAABLL * ((v6 - *a1) >> 3);
      if ( (v8 + 1) >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v11 = v3 - v6;
      v10 = v3 == v6;
      v12 = v9 >> 1;
      v13 = -v12;
      v14 = v6 - 24 * v12;
      v15 = 0xAAAAAAAAAAAAAAABLL * ((v3 - v6) >> 3);
      if ( !v10 )
        __memmove(v6 - 24 * v12, *(a1 + 8), v11);
      v3 = (v14 + 24 * v15);
      *(a1 + 8) += 24 * v13;
      *(a1 + 16) = v3;
    }
  }
  result = *a2;
  *(v3 + 2) = *(a2 + 16);
  *v3 = result;
  *(a1 + 16) += 24LL;
  return result;
}

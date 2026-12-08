//
// Group: stdvectorRenderQueueChunk
// Total functions: 1
//

//----- (000000000097F00C) ----------------------------------------------------
void __fastcall std::vector<RenderQueue::Chunk>::__append(void **a1, unsigned __int64 a2)
{
  _OWORD *v2; // x8
  _BYTE *v3; // x9
  __int64 v6; // x22
  unsigned __int64 v7; // x21
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x9
  __int64 v10; // x0
  _OWORD *v11; // x10
  __int64 v12; // x11
  void *v13; // x8
  _OWORD *v14; // x9
  _OWORD *v15; // x14
  _OWORD *v16; // x14
  char *v17; // x0
  char *v18; // x11
  __int128 v19; // q0
  __int128 v20; // q1
  __int128 v21; // q2
  __int128 v22; // q3
  _OWORD *v23; // x9
  _OWORD *v24; // x10
  __int64 v25; // x11

  v2 = a1[1];
  v3 = a1[2];
  if ( 0xCCCCCCCCCCCCCCCDLL * ((v3 - v2) >> 4) >= a2 )
  {
    if ( a2 )
    {
      v23 = v2 + 5;
      v24 = &v2[5 * a2];
      v25 = 80 * a2;
      do
      {
        v2[3] = 0u;
        v2[4] = 0u;
        v2[1] = 0u;
        v2[2] = 0u;
        *v2 = 0u;
        *(v23 - 6) = -1;
        *(v23 - 10) = 0;
        *(v23 - 18) = 0;
        v2 = v23;
        v25 -= 80;
        v23 += 5;
      }
      while ( v25 );
      v2 = v24;
    }
    a1[1] = v2;
  }
  else
  {
    v6 = 0x333333333333333LL;
    v7 = 0xCCCCCCCCCCCCCCCDLL * ((v2 - *a1) >> 4);
    if ( v7 + a2 > 0x333333333333333LL )
      __abort();
    v8 = 0xCCCCCCCCCCCCCCCDLL * ((v3 - *a1) >> 4);
    if ( v8 > 0x199999999999998LL || ((v9 = 2 * v8, v9 >= v7 + a2) ? (v6 = v9) : (v6 = v7 + a2), v6) )
      v10 = ___Znwm(80 * v6);
    else
      v10 = 0;
    v11 = (v10 + 80 * v7);
    v12 = 0;
    v13 = (v10 + 80 * v6);
    v14 = &v11[5 * a2];
    v15 = v11;
    do
    {
      v15[3] = 0u;
      v15[4] = 0u;
      v15[1] = 0u;
      v15[2] = 0u;
      *v15 = 0u;
      v16 = &v11[v12];
      v12 += 5;
      *(v16 + 14) = -1;
      *(v16 + 30) = 0;
      *(v16 + 62) = 0;
      v15 = v16 + 5;
    }
    while ( 5 * a2 != v12 );
    v17 = *a1;
    v18 = a1[1];
    if ( v18 != *a1 )
    {
      do
      {
        *(v11 - 5) = *(v18 - 5);
        v19 = *(v18 - 4);
        v20 = *(v18 - 3);
        v21 = *(v18 - 2);
        v22 = *(v18 - 1);
        v18 -= 80;
        *(v11 - 4) = v19;
        *(v11 - 3) = v20;
        *(v11 - 2) = v21;
        *(v11 - 1) = v22;
        v11 -= 5;
      }
      while ( v17 != v18 );
      v17 = *a1;
    }
    *a1 = v11;
    a1[1] = v14;
    a1[2] = v13;
    if ( v17 )
      ___ZdlPv(v17);
  }
}

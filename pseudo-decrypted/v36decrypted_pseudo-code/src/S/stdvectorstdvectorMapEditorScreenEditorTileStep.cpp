//
// Group: stdvectorstdvectorMapEditorScreenEditorTileStep
// Total functions: 1
//

//----- (0000000000A4DC78) ----------------------------------------------------
void __fastcall std::vector<std::vector<MapEditorScreen::EditorTileStep>>::__append(void **a1, unsigned __int64 a2)
{
  _QWORD *v2; // x8
  _BYTE *v3; // x9
  __int64 v6; // x22
  unsigned __int64 v7; // x21
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x9
  __int64 v10; // x0
  char *v11; // x9
  __int64 v12; // x11
  char *v13; // x10
  char *v14; // x12
  char *v15; // x13
  char *v16; // x11
  void *v17; // x13
  char *v18; // x12
  char *v19; // x11
  char *v20; // x14
  char *v21; // x15
  __int128 v22; // q0
  char *v23; // x20
  _QWORD *v24; // x9
  __int64 v25; // x10
  _QWORD *v26; // x11
  void *v27; // x0
  char *v28; // x19
  void *v29; // t1

  v2 = a1[1];
  v3 = a1[2];
  if ( 0xAAAAAAAAAAAAAAABLL * ((v3 - v2) >> 3) >= a2 )
  {
    if ( a2 )
    {
      v24 = &v2[3 * a2];
      v25 = 24 * a2;
      v26 = v2 + 3;
      do
      {
        *v2 = 0;
        v2[1] = 0;
        v2[2] = 0;
        v2 = v26;
        v25 -= 24;
        v26 += 3;
      }
      while ( v25 );
      v2 = v24;
    }
    a1[1] = v2;
  }
  else
  {
    v6 = 0xAAAAAAAAAAAAAAALL;
    v7 = 0xAAAAAAAAAAAAAAABLL * ((v2 - *a1) >> 3);
    if ( v7 + a2 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    v8 = 0xAAAAAAAAAAAAAAABLL * ((v3 - *a1) >> 3);
    if ( v8 > 0x555555555555554LL || ((v9 = 2 * v8, v9 >= v7 + a2) ? (v6 = v9) : (v6 = v7 + a2), v6) )
      v10 = ___Znwm(24 * v6);
    else
      v10 = 0;
    v11 = (v10 + 24 * v7);
    v12 = 24 * a2;
    v13 = &v11[24 * a2];
    v14 = v11 + 24;
    v15 = v11;
    do
    {
      *v15 = 0;
      *(v15 + 1) = 0;
      *(v15 + 2) = 0;
      v15 = v14;
      v12 -= 24;
      v14 += 24;
    }
    while ( v12 );
    v16 = *a1;
    v17 = a1[1];
    if ( v17 == *a1 )
    {
      v23 = *a1;
    }
    else
    {
      v18 = 0;
      v19 = (v16 - v17);
      do
      {
        v20 = &v18[v11];
        v21 = &v18[v17];
        *(v20 - 3) = 0;
        *(v20 - 2) = 0;
        *(v20 - 1) = 0;
        v22 = *&v18[v17 - 24];
        v18 -= 24;
        *(v20 - 24) = v22;
        *(v20 - 1) = *(v21 - 1);
        *(v21 - 3) = 0;
        *(v21 - 2) = 0;
        *(v21 - 1) = 0;
      }
      while ( v19 != v18 );
      v23 = *a1;
      v16 = a1[1];
      v11 = &v18[v11];
    }
    *a1 = v11;
    a1[1] = v13;
    a1[2] = (v10 + 24 * v6);
    if ( v16 != v23 )
    {
      v28 = v16 - 24;
      v27 = *(v16 - 3);
      if ( v27 )
        goto LABEL_25;
      while ( 1 )
      {
        v16 = v28;
        if ( v23 == v28 )
          break;
        v29 = *(v28 - 3);
        v28 -= 24;
        v27 = v29;
        if ( v29 )
        {
LABEL_25:
          *(v16 - 2) = v27;
          ___ZdlPv(v27);
        }
      }
    }
    if ( v23 )
      ___ZdlPv(v23);
  }
}

//
// Group: ubidi_openSized_58
// Total functions: 1
//

//----- (000000000095FB14) ----------------------------------------------------
_QWORD *__fastcall _ubidi_openSized_58(int a1, int a2, int *a3)
{
  _QWORD *v4; // x19
  _QWORD *v8; // x0
  void *v9; // x0
  void *v10; // x0
  bool v11; // zf
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  int v17; // w21
  void *v18; // x0
  void *v19; // x0

  if ( !a3 || *a3 > 0 )
    return 0;
  if ( (a2 | a1) < 0 )
  {
    v4 = 0;
    *a3 = 1;
    return v4;
  }
  v8 = _uprv_malloc_58(0x1D8u);
  v4 = v8;
  if ( !v8 )
  {
    *a3 = 7;
    return v4;
  }
  v8[58] = 0;
  *(v8 + 27) = 0u;
  *(v8 + 28) = 0u;
  *(v8 + 25) = 0u;
  *(v8 + 26) = 0u;
  *(v8 + 23) = 0u;
  *(v8 + 24) = 0u;
  *(v8 + 21) = 0u;
  *(v8 + 22) = 0u;
  *(v8 + 19) = 0u;
  *(v8 + 20) = 0u;
  *(v8 + 17) = 0u;
  *(v8 + 18) = 0u;
  *(v8 + 15) = 0u;
  *(v8 + 16) = 0u;
  *(v8 + 13) = 0u;
  *(v8 + 14) = 0u;
  *(v8 + 11) = 0u;
  *(v8 + 12) = 0u;
  *(v8 + 9) = 0u;
  *(v8 + 10) = 0u;
  *(v8 + 7) = 0u;
  *(v8 + 8) = 0u;
  *(v8 + 5) = 0u;
  *(v8 + 6) = 0u;
  *(v8 + 3) = 0u;
  *(v8 + 4) = 0u;
  *(v8 + 1) = 0u;
  *(v8 + 2) = 0u;
  *v8 = 0u;
  v8[1] = _ubidi_getSingleton_58();
  if ( a1 < 1 )
  {
    *(v4 + 112) = 1;
    v11 = a2 == 1;
    if ( a2 >= 1 )
      goto LABEL_27;
    goto LABEL_15;
  }
  v9 = v4[8];
  if ( v9 )
  {
    if ( *(v4 + 9) >= a1 )
      goto LABEL_18;
    v10 = _uprv_realloc_58(v9, a1);
    if ( !v10 )
      goto LABEL_25;
    v4[8] = v10;
  }
  else
  {
    v12 = _uprv_malloc_58(a1);
    v4[8] = v12;
    if ( !v12 )
      goto LABEL_25;
  }
  *(v4 + 9) = a1;
LABEL_18:
  v13 = v4[9];
  if ( v13 )
  {
    if ( *(v4 + 10) >= a1 )
      goto LABEL_26;
    v14 = _uprv_realloc_58(v13, a1);
    if ( v14 )
    {
      v4[9] = v14;
      goto LABEL_23;
    }
LABEL_25:
    *a3 = 7;
LABEL_26:
    v11 = a2 == 1;
    if ( a2 >= 1 )
      goto LABEL_27;
LABEL_15:
    *(v4 + 113) = 1;
    goto LABEL_36;
  }
  v15 = _uprv_malloc_58(a1);
  v4[9] = v15;
  if ( !v15 )
    goto LABEL_25;
LABEL_23:
  *(v4 + 10) = a1;
  v11 = a2 == 1;
  if ( a2 < 1 )
    goto LABEL_15;
LABEL_27:
  if ( v11 )
  {
    *(v4 + 13) = 12;
    goto LABEL_36;
  }
  v16 = v4[12];
  v17 = 12 * a2;
  if ( v16 )
  {
    if ( *(v4 + 13) >= v17 )
      goto LABEL_36;
    v18 = _uprv_realloc_58(v16, v17);
    if ( v18 )
    {
      v4[12] = v18;
LABEL_35:
      *(v4 + 13) = v17;
LABEL_36:
      if ( *a3 < 1 )
        return v4;
      goto LABEL_37;
    }
  }
  else
  {
    v19 = _uprv_malloc_58(v17);
    v4[12] = v19;
    if ( v19 )
      goto LABEL_35;
  }
  *a3 = 7;
LABEL_37:
  _ubidi_close_58(v4);
  return 0;
}

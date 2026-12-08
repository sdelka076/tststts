//
// Group: nti_formatter_next_run
// Total functions: 1
//

//----- (000000000045EC68) ----------------------------------------------------
__int64 __fastcall _nti_formatter_next_run(__int64 a1)
{
  int v1; // w8
  unsigned int v2; // w21
  char *v4; // x19
  int v5; // w22
  char *v6; // x0
  __int64 v7; // x11
  unsigned __int64 v8; // x9
  __int64 v9; // x8
  char *v10; // x11
  unsigned __int64 v11; // x12
  __int64 v12; // x9
  char *v13; // x8
  char *v14; // x22
  __int64 v15; // x0
  _OWORD **v16; // x22
  __int64 v17; // t1
  _OWORD *v18; // x0
  char *v19; // x8

  v2 = *(a1 + 248);
  v1 = *(a1 + 252);
  if ( v1 <= v2 )
  {
    v5 = v1 + 16;
    v6 = __realloc(*(a1 + 240), 40LL * (v1 + 16));
    if ( !v6 )
      return -1;
    v7 = *(a1 + 252);
    v4 = v6;
    if ( v7 < v5 )
    {
      v8 = v5 - v7;
      v9 = *(a1 + 252);
      if ( v8 < 2 )
        goto LABEL_9;
      v9 = (v8 & 0xFFFFFFFFFFFFFFFELL) + v7;
      v10 = &v6[40 * v7 + 48];
      v11 = v8 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        *(v10 - 5) = 0;
        *v10 = 0;
        v10 += 80;
        v11 -= 2LL;
      }
      while ( v11 );
      if ( v8 != (v8 & 0xFFFFFFFFFFFFFFFELL) )
      {
LABEL_9:
        v12 = v5 - v9;
        v13 = &v6[40 * v9 + 8];
        do
        {
          --v12;
          *v13 = 0;
          v13 += 40;
        }
        while ( v12 );
      }
    }
    v2 = *(a1 + 248);
    *(a1 + 240) = v6;
    *(a1 + 252) = v5;
  }
  else
  {
    v4 = *(a1 + 240);
  }
  *(a1 + 248) = v2 + 1;
  v14 = &v4[40 * v2];
  v17 = *(v14 + 1);
  v16 = (v14 + 8);
  v15 = v17;
  if ( v17 )
  {
    _hb_buffer_clear_contents(v15);
    v18 = *v16;
  }
  else
  {
    v18 = _hb_buffer_create();
    *v16 = v18;
  }
  _hb_buffer_set_content_type(v18, 1);
  v19 = &v4[40 * v2];
  *(v19 + 2) = 0;
  *(v19 + 7) = 0;
  return v2;
}

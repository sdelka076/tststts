//
// Group: stdvectorScreenMode
// Total functions: 1
//

//----- (00000000009EDD24) ----------------------------------------------------
void __fastcall std::vector<ScreenMode>::__append(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // x8
  __int64 v3; // x9
  void *v6; // x20
  signed __int64 v7; // x21
  unsigned __int64 v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x25
  _QWORD *v12; // x9
  __int64 v13; // x10
  _QWORD *v14; // x11
  char *v15; // x23
  char *v16; // x0
  size_t v17; // x2
  char *v18; // x22

  v2 = *(a1 + 8);
  v3 = *(a1 + 16);
  if ( a2 > (v3 - v2) >> 4 )
  {
    v6 = *a1;
    v7 = v2 - *a1;
    v8 = (v7 >> 4) + a2;
    if ( v8 >> 60 )
      goto LABEL_9;
    v9 = v3 - v6;
    if ( (v9 >> 4) > 0x7FFFFFFFFFFFFFELL )
    {
      v11 = 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = v9 >> 3;
      if ( v10 >= v8 )
        v11 = v10;
      else
        v11 = (v7 >> 4) + a2;
      if ( !v11 )
      {
        v15 = 0;
        goto LABEL_17;
      }
      if ( v11 >> 60 )
LABEL_9:
        __abort();
    }
    v15 = ___Znwm(16 * v11);
LABEL_17:
    v16 = &v15[16 * (v7 >> 4)];
    v17 = 16 * a2;
    v18 = &v16[16 * a2];
    __memset(v16, 0, v17);
    if ( v7 >= 1 )
      __memcpy(v15, v6, v7);
    *a1 = v15;
    *(a1 + 8) = v18;
    *(a1 + 16) = &v15[16 * v11];
    if ( v6 )
      ___ZdlPv(v6);
    return;
  }
  if ( a2 )
  {
    v12 = &v2[2 * a2];
    v13 = 16 * a2;
    v14 = v2 + 2;
    do
    {
      *v2 = 0;
      v2[1] = 0;
      v2 = v14;
      v13 -= 16;
      v14 += 2;
    }
    while ( v13 );
    v2 = v12;
  }
  *(a1 + 8) = v2;
}

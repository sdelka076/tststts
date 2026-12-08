//
// Group: stdvectorVector2float
// Total functions: 2
//

//----- (000000000097ED7C) ----------------------------------------------------
void __fastcall std::vector<Vector2<float>>::__push_back_slow_path<Vector2<float> const&>(__int64 a1, _QWORD *a2)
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

//----- (0000000000A6D1D0) ----------------------------------------------------
void __fastcall std::vector<Vector2<float>>::__append(__int64 a1, unsigned __int64 a2)
{
  char *v3; // x0
  __int64 v4; // x8
  void *v6; // x20
  signed __int64 v7; // x21
  unsigned __int64 v8; // x9
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x20
  char *v13; // x23
  char *v14; // x0
  size_t v15; // x2
  char *v16; // x22

  v3 = *(a1 + 8);
  v4 = *(a1 + 16);
  if ( a2 > (v4 - v3) >> 3 )
  {
    v6 = *a1;
    v7 = &v3[-*a1];
    v8 = (v7 >> 3) + a2;
    if ( v8 >> 61 )
      goto LABEL_9;
    v9 = v4 - v6;
    if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v11 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = v9 >> 2;
      if ( v10 >= v8 )
        v11 = v10;
      else
        v11 = (v7 >> 3) + a2;
      if ( !v11 )
      {
        v13 = 0;
        goto LABEL_15;
      }
      if ( v11 >> 61 )
LABEL_9:
        __abort();
    }
    v13 = ___Znwm(8 * v11);
LABEL_15:
    v14 = &v13[8 * (v7 >> 3)];
    v15 = 8 * a2;
    v16 = &v14[8 * a2];
    __memset(v14, 0, v15);
    if ( v7 >= 1 )
      __memcpy(v13, v6, v7);
    *a1 = v13;
    *(a1 + 8) = v16;
    *(a1 + 16) = &v13[8 * v11];
    if ( v6 )
      ___ZdlPv(v6);
    return;
  }
  if ( a2 )
  {
    v12 = &v3[8 * a2];
    __memset(v3, 0, 8 * a2);
    v3 = v12;
  }
  *(a1 + 8) = v3;
}

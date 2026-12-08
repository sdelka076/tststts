//
// Group: stdvectorLogicVector2
// Total functions: 2
//

//----- (0000000000A42394) ----------------------------------------------------
void __fastcall std::vector<LogicVector2>::__append(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x21
  __int64 v6; // x21
  __int64 v7; // x8
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x22
  _QWORD *v10; // x22
  __int64 v11; // x20
  __int64 v12; // x0
  _QWORD *v13; // x21
  __int64 v14; // x24
  __int64 v15; // x22
  _QWORD *v16; // x23
  _QWORD *v17; // x20
  void *v18; // x20
  signed __int64 v19; // x2
  char *v20; // x21

  v3 = *(a1 + 8);
  v2 = *(a1 + 16);
  if ( a2 > (v2 - v3) >> 3 )
  {
    v6 = (v3 - *a1) >> 3;
    if ( (v6 + a2) >> 61 )
      goto LABEL_9;
    v7 = v2 - *a1;
    if ( (v7 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v9 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = v7 >> 2;
      if ( v8 >= v6 + a2 )
        v9 = v8;
      else
        v9 = v6 + a2;
      if ( !v9 )
      {
        v12 = 0;
LABEL_17:
        v13 = (v12 + 8 * v6);
        v14 = 8 * a2;
        v15 = v12 + 8 * v9;
        v16 = &v13[a2];
        v17 = v13;
        do
        {
          LogicVector2::LogicVector2(v17);
          v14 -= 8;
          ++v17;
        }
        while ( v14 );
        v18 = *a1;
        v19 = *(a1 + 8) - *a1;
        v20 = v13 - v19;
        if ( v19 >= 1 )
          __memcpy(v20, *a1, v19);
        *a1 = v20;
        *(a1 + 8) = v16;
        *(a1 + 16) = v15;
        if ( v18 )
          ___ZdlPv(v18);
        return;
      }
      if ( v9 >> 61 )
LABEL_9:
        __abort();
    }
    v12 = ___Znwm(8 * v9);
    goto LABEL_17;
  }
  if ( a2 )
  {
    v10 = &v3[a2];
    v11 = 8 * a2;
    do
    {
      LogicVector2::LogicVector2(v3);
      v11 -= 8;
      ++v3;
    }
    while ( v11 );
    v3 = v10;
  }
  *(a1 + 8) = v3;
}

//----- (0000000000A509F4) ----------------------------------------------------
void __fastcall std::vector<LogicVector2>::__push_back_slow_path<LogicVector2 const&>(__int64 a1, _QWORD *a2)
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

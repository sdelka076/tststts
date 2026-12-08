//
// Group: UIDataListProvider
// Total functions: 1
//

//----- (000000000070C550) ----------------------------------------------------
char **UIDataListProvider::getList()
{
  char **v0; // x19
  __int64 Table; // x20
  int v2; // w0
  int v3; // w21
  char *v4; // x25
  char *v5; // x26
  int v6; // w28
  unsigned int v7; // w22
  char *v8; // x24
  int v9; // w27
  __int64 v10; // x24
  _QWORD *v11; // x23
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x10
  __int64 v16; // x8
  __int64 *v17; // x8
  _QWORD *v18; // x9
  __int64 v19; // t1
  __int64 v20; // x9
  _OWORD *v21; // x12
  __int128 *v22; // x13
  __int64 v23; // x14
  __int128 v24; // q0
  __int128 v25; // q1
  unsigned __int64 v27; // [xsp+8h] [xbp-58h]

  v0 = ___Znwm(0x10u);
  *v0 = 0;
  v0[1] = 0;
  Table = LogicDataTables::getTable(16);
  v2 = (*(*Table + 32LL))(Table);
  if ( v2 >= 1 )
  {
    v3 = v2;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v27 = 0;
    while ( 1 )
    {
      v10 = (*(*Table + 40LL))(Table, v7);
      v11 = ___Znwm(0x10u);
      *v11 = off_D7E600;
      v11[1] = v10;
      if ( v7 == v6 )
      {
        v9 = 2 * v6 ? 2 * v6 : 5;
        if ( v6 < v9 )
          break;
      }
      v8 = v4;
      v9 = v6;
LABEL_4:
      *(v0 + 3) = v7 + 1;
      *&v5[8 * v7] = v11;
      v4 = v8;
      v6 = v9;
      if ( ++v7 == v3 )
        return v0;
    }
    if ( v9 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v9;
    v13 = ___Znam(v12);
    v14 = (v6 - 1);
    v8 = v13;
    if ( v6 < 1 )
    {
LABEL_20:
      if ( v5 )
        ___ZdaPv(v4);
      v5 = v8;
      *v0 = v8;
      *(v0 + 2) = v9;
      v27 = v8;
      goto LABEL_4;
    }
    v15 = v14 + 1;
    if ( (v14 + 1) >= 4 && ((v16 = 8 * v14, v13 >= &v5[v16 + 8]) || v27 >= v13 + v16 + 8) )
    {
      v20 = 8 * (v15 & 0x1FFFFFFFCLL);
      v21 = (v13 + 16);
      v6 -= v15 & 0xFFFFFFFC;
      v17 = &v5[v20];
      v18 = (v13 + v20);
      v22 = (v5 + 16);
      v23 = v15 & 0x1FFFFFFFCLL;
      do
      {
        v24 = *(v22 - 1);
        v25 = *v22;
        v23 -= 4;
        v22 += 2;
        *(v21 - 1) = v24;
        *v21 = v25;
        v21 += 2;
      }
      while ( v23 );
      if ( v15 == (v15 & 0x1FFFFFFFCLL) )
        goto LABEL_19;
    }
    else
    {
      v17 = v5;
      v18 = v13;
    }
    do
    {
      v19 = *v17++;
      --v6;
      *v18++ = v19;
    }
    while ( v6 > 0 );
LABEL_19:
    v4 = *v0;
    v5 = *v0;
    goto LABEL_20;
  }
  return v0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D7E600: using guessed type void (__fastcall *off_D7E600[2])(UILogicDataObject *__hidden this);

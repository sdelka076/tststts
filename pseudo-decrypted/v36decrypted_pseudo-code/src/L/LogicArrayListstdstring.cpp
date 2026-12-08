//
// Group: LogicArrayListstdstring
// Total functions: 1
//

//----- (0000000000A0FC74) ----------------------------------------------------
void __fastcall LogicArrayList<std::string>::ensureCapacity(__int64 *a1, int a2)
{
  __int64 v3; // x24
  unsigned __int64 v4; // x23
  __int64 v6; // x0
  _QWORD *v7; // x0
  _QWORD *v8; // x22
  _QWORD *v9; // x21
  int v10; // w24
  __int128 *v11; // x23
  void **v12; // x22
  __int128 v13; // q0
  void **v14; // x26
  char v15; // w8
  __int64 v16; // x8
  __int64 v17; // x24

  if ( *(a1 + 2) < a2 )
  {
    v3 = a2;
    v4 = 24LL * a2;
    if ( !is_mul_ok(a2, 0x18u) || v4 >= 0xFFFFFFFFFFFFFFF8LL )
      v6 = -1;
    else
      v6 = v4 + 8;
    v7 = ___Znam(v6);
    v8 = v7;
    *v7 = v3;
    v9 = v7 + 1;
    if ( a2 )
      __memset(v7 + 1, 0, 24 * ((v4 - 24) / 0x18) + 24);
    v10 = *(a1 + 3);
    v11 = *a1;
    if ( v10 >= 1 )
    {
      v12 = (v8 + 3);
      do
      {
        v14 = v12 - 2;
        --v10;
        if ( (*(v12 - 2) & 1) != 0 )
        {
          **v12 = 0;
          v15 = *(v12 - 16);
          *(v12 - 1) = 0;
          if ( (v15 & 1) != 0 )
          {
            ___ZdlPv(*v12);
            *(v12 - 2) = 0;
          }
        }
        else
        {
          *(v12 - 8) = 0;
        }
        v13 = *v11;
        v12 += 3;
        v14[2] = *(v11 + 2);
        *v14 = v13;
        *(v11 + 1) = 0;
        *(v11 + 2) = 0;
        *v11 = 0;
        v11 = (v11 + 24);
      }
      while ( v10 > 0 );
      v11 = *a1;
    }
    if ( v11 )
    {
      v16 = *(v11 - 1);
      if ( v16 )
      {
        v17 = 24 * v16;
        do
        {
          if ( (*(v11 + v17 - 24) & 1) != 0 )
            ___ZdlPv(*(v11 + v17 - 8));
          v17 -= 24;
        }
        while ( v17 );
      }
      ___ZdaPv(v11 - 8);
    }
    *a1 = v9;
    *(a1 + 2) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

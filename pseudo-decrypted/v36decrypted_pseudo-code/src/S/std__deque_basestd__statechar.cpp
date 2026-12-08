//
// Group: std__deque_basestd__statechar
// Total functions: 1
//

//----- (0000000000986120) ----------------------------------------------------
void __fastcall std::__deque_base<std::__state<char>>::clear(_QWORD *a1)
{
  void **v1; // x8
  void **v2; // x9
  unsigned __int64 v4; // x11
  _QWORD *v5; // x20
  char *v6; // x22
  unsigned __int64 v7; // x21
  void **v8; // x23
  void *v9; // x0
  void *v10; // x0
  char *v11; // t1
  unsigned __int64 v12; // x9
  __int64 v13; // x8

  v1 = a1[1];
  v2 = a1[2];
  if ( v2 == v1 )
  {
    v5 = a1 + 5;
  }
  else
  {
    v4 = a1[4];
    v5 = a1 + 5;
    v6 = v1[v4 / 0x2A] + 96 * (v4 % 0x2A);
    v7 = v1[(a1[5] + v4) / 0x2A] + 96 * ((a1[5] + v4) % 0x2A);
    if ( v7 != v6 )
    {
      v8 = &v1[v4 / 0x2A];
      v9 = *(v6 + 7);
      if ( v9 )
        goto LABEL_7;
      while ( 1 )
      {
        v10 = *(v6 + 4);
        if ( v10 )
        {
          *(v6 + 5) = v10;
          ___ZdlPv(v10);
        }
        v6 += 96;
        if ( v6 - *v8 == 4032 )
        {
          v11 = v8[1];
          ++v8;
          v6 = v11;
        }
        if ( v7 == v6 )
          break;
        v9 = *(v6 + 7);
        if ( v9 )
        {
LABEL_7:
          *(v6 + 8) = v9;
          ___ZdlPv(v9);
        }
      }
      v1 = a1[1];
      v2 = a1[2];
    }
  }
  v12 = v2 - v1;
  *v5 = 0;
  if ( v12 >= 3 )
  {
    do
    {
      ___ZdlPv(*v1);
      v1 = (a1[1] + 8LL);
      v12 = (a1[2] - v1) >> 3;
      a1[1] = v1;
    }
    while ( v12 > 2 );
  }
  if ( v12 == 1 )
  {
    v13 = 21;
  }
  else
  {
    if ( v12 != 2 )
      return;
    v13 = 42;
  }
  a1[4] = v13;
}

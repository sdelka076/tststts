//
// Group: std__deque_basescResourceLoadInfo
// Total functions: 1
//

//----- (00000000009DCE0C) ----------------------------------------------------
void __fastcall std::__deque_base<scResourceLoadInfo>::clear(_QWORD *a1)
{
  unsigned __int64 v1; // x11
  void **v2; // x8
  void **v3; // x9
  unsigned __int64 v5; // x10
  _QWORD *v6; // x20
  unsigned __int64 v7; // x22
  unsigned __int64 v8; // x21
  void **v9; // x23
  unsigned __int64 v10; // t1
  unsigned __int64 v11; // x9
  __int64 v12; // x8

  v1 = a1[4];
  v2 = a1[1];
  v3 = a1[2];
  v5 = v1 / 0x55;
  if ( v3 == v2 )
  {
    v6 = a1 + 5;
  }
  else
  {
    v6 = a1 + 5;
    v7 = v2[v5] + 48 * (v1 % 0x55);
    v8 = v2[(a1[5] + v1) / 0x55] + 48 * ((a1[5] + v1) % 0x55);
    if ( v8 != v7 )
    {
      v9 = &v2[v5];
      if ( (*v7 & 1) == 0 )
        goto LABEL_10;
LABEL_9:
      ___ZdlPv(*(v7 + 16));
      while ( 1 )
      {
LABEL_10:
        v7 += 48LL;
        if ( v7 - *v9 == 4080 )
        {
          v10 = v9[1];
          ++v9;
          v7 = v10;
        }
        if ( v8 == v7 )
          break;
        if ( (*v7 & 1) != 0 )
          goto LABEL_9;
      }
      v2 = a1[1];
      v3 = a1[2];
    }
  }
  v11 = v3 - v2;
  *v6 = 0;
  if ( v11 >= 3 )
  {
    do
    {
      ___ZdlPv(*v2);
      v2 = (a1[1] + 8LL);
      v11 = (a1[2] - v2) >> 3;
      a1[1] = v2;
    }
    while ( v11 > 2 );
  }
  if ( v11 == 1 )
  {
    v12 = 42;
  }
  else
  {
    if ( v11 != 2 )
      return;
    v12 = 85;
  }
  a1[4] = v12;
}

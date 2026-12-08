//
// Group: LogicMapCSVRow
// Total functions: 2
//

//----- (00000000009DB214) ----------------------------------------------------
__int64 __fastcall LogicMap<CSVRow *>::getKeys(_QWORD *a1)
{
  _QWORD *v1; // x23
  _QWORD *v3; // x0
  __int64 v4; // x24
  __int64 v5; // x19
  __int64 v6; // x0
  _QWORD *v7; // x0
  _QWORD *v8; // x21
  __int64 v9; // x24
  _QWORD *v10; // x22
  int v11; // w8
  int v12; // w8
  int v13; // w1
  __int64 v14; // x9
  _QWORD *v15; // x8
  __int64 v16; // x8
  __int64 v17; // x9
  _QWORD *v18; // t1

  v1 = *a1;
  v3 = ___Znwm(0x10u);
  v4 = a1[2];
  v5 = v3;
  *v3 = 0;
  v3[1] = 0;
  *(v3 + 2) = v4;
  if ( v4 >> 60 )
    v6 = -1;
  else
    v6 = (16LL * v4) | 8;
  v7 = ___Znam(v6);
  *v7 = v4;
  v8 = v7 + 1;
  if ( v4 )
  {
    v9 = 16LL * v4;
    v10 = v7 + 1;
    do
    {
      String::String(v10);
      v9 -= 16;
      v10 += 2;
    }
    while ( v9 );
  }
  *v5 = v8;
  while ( v1 != a1 + 1 )
  {
    v11 = *(v5 + 12);
    if ( v11 == *(v5 + 8) )
    {
      v12 = 2 * v11;
      if ( v12 )
        v13 = v12;
      else
        v13 = 5;
      LogicArrayList<String>::ensureCapacity(v5, v13);
      v11 = *(v5 + 12);
    }
    v14 = *v5;
    *(v5 + 12) = v11 + 1;
    String::operator=(v14 + 16LL * v11, (v1 + 4));
    v15 = v1[1];
    if ( v15 )
    {
      do
      {
        v1 = v15;
        v15 = *v15;
      }
      while ( v15 );
    }
    else
    {
      v16 = (v1 + 2);
      if ( *v1[2] == v1 )
      {
        v1 = v1[2];
      }
      else
      {
        do
        {
          v17 = *v16;
          v18 = *(*v16 + 16LL);
          v16 = *v16 + 16LL;
          v1 = v18;
        }
        while ( *v18 != v17 );
      }
    }
  }
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A13584) ----------------------------------------------------
void __fastcall LogicMap<CSVRow *>::remove(__int64 ***a1, __int64 a2)
{
  __int64 *v2; // x21
  __int64 *v3; // x23
  __int64 *v6; // x20
  char v7; // w0
  __int64 v8; // x8
  __int64 *v9; // x9
  __int64 **v10; // x8
  __int64 v11; // x9
  __int64 *v12; // x10
  __int64 **v13; // t1
  __int64 *v14; // x0

  v2 = (a1 + 1);
  v3 = a1[1];
  if ( v3 )
  {
    v6 = (a1 + 1);
    do
    {
      v7 = String::operator<((v3 + 4), a2);
      v8 = (v7 & 1) != 0;
      if ( (v7 & 1) == 0 )
        v6 = v3;
      v3 = v3[v8];
    }
    while ( v3 );
    if ( v6 != v2 && (String::operator<(a2, (v6 + 4)) & 1) == 0 )
    {
      v9 = v6[1];
      if ( v9 )
      {
        do
        {
          v10 = v9;
          v9 = *v9;
        }
        while ( v9 );
      }
      else
      {
        v11 = (v6 + 2);
        v10 = v6[2];
        if ( *v10 != v6 )
        {
          do
          {
            v12 = *v11;
            v13 = *(*v11 + 16LL);
            v11 = *v11 + 16LL;
            v10 = v13;
          }
          while ( *v13 != v12 );
        }
      }
      if ( *a1 == v6 )
        *a1 = v10;
      v14 = a1[1];
      a1[2] = (a1[2] - 1);
      std::__tree_remove<std::__tree_node_base<void *> *>(v14, v6);
      String::~String((v6 + 4));
      ___ZdlPv(v6);
    }
  }
}

//
// Group: LogicArrayListString
// Total functions: 2
//

//----- (00000000009A7EE4) ----------------------------------------------------
void __fastcall LogicArrayList<String>::ensureCapacity(__int64 a1, int a2)
{
  __int64 v3; // x22
  __int64 v5; // x0
  _QWORD *v6; // x0
  int *v7; // x21
  __int64 v8; // x23
  _QWORD *v9; // x22
  int v10; // w22
  int *v11; // x1
  int *v12; // x0
  int *v13; // x23
  int *v14; // x24
  __int64 v15; // x8
  int *v16; // x22
  __int64 v17; // x23
  int *v18; // x24

  if ( *(a1 + 8) < a2 )
  {
    v3 = a2;
    if ( a2 >> 60 )
      v5 = -1;
    else
      v5 = (16LL * a2) | 8;
    v6 = ___Znam(v5);
    *v6 = v3;
    v7 = (v6 + 1);
    if ( a2 )
    {
      v8 = 16 * v3;
      v9 = v6 + 1;
      do
      {
        String::String(v9);
        v8 -= 16;
        v9 += 2;
      }
      while ( v8 );
    }
    v10 = *(a1 + 12);
    v11 = *a1;
    if ( v10 >= 1 )
    {
      v12 = v7;
      do
      {
        --v10;
        v13 = v11 + 4;
        v14 = v12 + 4;
        String::operator=(v12, v11);
        v11 = v13;
        v12 = v14;
      }
      while ( v10 > 0 );
      v11 = *a1;
    }
    if ( v11 )
    {
      v16 = v11 - 2;
      v15 = *(v11 - 1);
      if ( v15 )
      {
        v17 = 4 * v15;
        v18 = v11 - 4;
        do
        {
          String::~String(&v18[v17]);
          v17 -= 4;
        }
        while ( v17 * 4 );
      }
      ___ZdaPv(v16);
    }
    *a1 = v7;
    *(a1 + 8) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A35A40) ----------------------------------------------------
void __fastcall LogicArrayList<String>::~LogicArrayList(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  void *v4; // x20
  __int64 v5; // x21
  __int64 v6; // x22

  v1 = *a1;
  if ( *a1 )
  {
    v4 = (v1 - 8);
    v3 = *(v1 - 8);
    if ( v3 )
    {
      v5 = 16 * v3;
      v6 = v1 - 16;
      do
      {
        String::~String(v6 + v5);
        v5 -= 16;
      }
      while ( v5 );
    }
    ___ZdaPv(v4);
  }
  *a1 = 0;
  a1[1] = 0;
}

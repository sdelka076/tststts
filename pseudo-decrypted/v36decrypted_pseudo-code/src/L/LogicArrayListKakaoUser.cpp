//
// Group: LogicArrayListKakaoUser
// Total functions: 1
//

//----- (0000000000A12910) ----------------------------------------------------
void __fastcall LogicArrayList<KakaoUser>::ensureCapacity(__int64 a1, int a2)
{
  __int64 v3; // x21
  __int64 v5; // x0
  _QWORD *v6; // x0
  _QWORD *v7; // x22
  _QWORD *v8; // x23
  _QWORD *v9; // x24
  _QWORD *v10; // x21
  int v11; // w24
  int *v12; // x21
  int *v13; // x22
  __int64 v14; // x8
  __int64 v15; // x24

  if ( *(a1 + 8) < a2 )
  {
    v3 = a2;
    if ( is_mul_ok(a2, 0x30u) )
      v5 = (48LL * a2) | 8;
    else
      v5 = -1;
    v6 = ___Znam(v5);
    v7 = v6;
    *v6 = v3;
    v8 = v6 + 1;
    if ( a2 )
    {
      v9 = &v8[6 * v3];
      v10 = v6 + 1;
      do
      {
        String::String(v10);
        String::String(v10 + 2);
        String::String(v10 + 4);
        v10 += 6;
      }
      while ( v10 != v9 );
    }
    v11 = *(a1 + 12);
    v12 = *a1;
    if ( v11 >= 1 )
    {
      v13 = (v7 + 5);
      do
      {
        --v11;
        String::operator=(v13 - 8, v12);
        String::operator=(v13 - 4, v12 + 4);
        String::operator=(v13, v12 + 8);
        v13 += 12;
        v12 += 12;
      }
      while ( v11 > 0 );
      v12 = *a1;
    }
    if ( v12 )
    {
      v14 = *(v12 - 1);
      if ( v14 )
      {
        v15 = 12 * v14;
        do
        {
          String::~String(&v12[v15 - 4]);
          String::~String(&v12[v15 - 8]);
          String::~String(&v12[v15 - 12]);
          v15 -= 12;
        }
        while ( v15 * 4 );
      }
      ___ZdaPv(v12 - 2);
    }
    *a1 = v8;
    *(a1 + 8) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

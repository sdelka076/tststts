//
// Group: LogicArrayListvalues
// Total functions: 1
//

//----- (00000000009A9458) ----------------------------------------------------
void __fastcall LogicArrayList<values>::ensureCapacity(__int64 *a1, int a2)
{
  __int64 v3; // x22
  __int64 v4; // x8
  _BOOL4 v5; // w9
  bool v6; // cf
  __int64 v7; // x8
  int v8; // w10
  __int64 v10; // x0
  _QWORD *v11; // x0
  _QWORD *v12; // x21
  _QWORD *v13; // x23
  _DWORD *v14; // x26
  __int64 v15; // x0
  int v16; // w24
  __int64 v17; // x8
  int *v18; // x22
  int *v19; // x0
  int *v20; // x0
  __int64 v21; // x9
  void *v22; // x21
  __int64 v23; // x22
  __int64 v24; // x24

  if ( *(a1 + 2) < a2 )
  {
    v3 = a2;
    v4 = 24LL * a2;
    v5 = !is_mul_ok(a2, 0x18u);
    v6 = __CFADD__(v4, 8);
    v7 = v4 + 8;
    v8 = v6;
    if ( v5 | v8 )
      v10 = -1;
    else
      v10 = v7;
    v11 = ___Znam(v10);
    v12 = v11;
    *v11 = v3;
    v13 = v11 + 1;
    if ( a2 )
    {
      v14 = v11 + 1;
      do
      {
        v15 = (v14 + 2);
        *v14 = -1;
        v14 += 6;
        String::String(v15, &str_29_44838203_a45f_46c9_9ec2_b0f70bb8a77f_317);
      }
      while ( v14 != &v13[3 * v3] );
    }
    v16 = *(a1 + 3);
    v17 = *a1;
    if ( v16 >= 1 )
    {
      v18 = (v17 + 8);
      v19 = (v12 + 2);
      do
      {
        --v16;
        *(v19 - 2) = *(v18 - 2);
        v20 = String::operator=(v19, v18);
        v18 += 6;
        v19 = v20 + 6;
      }
      while ( v16 > 0 );
      v17 = *a1;
    }
    if ( v17 )
    {
      v22 = (v17 - 8);
      v21 = *(v17 - 8);
      if ( v21 )
      {
        v23 = v17 - 16;
        v24 = 24 * v21;
        do
        {
          String::~String(v23 + v24);
          v24 -= 24;
        }
        while ( v24 );
      }
      ___ZdaPv(v22);
    }
    *a1 = v13;
    *(a1 + 2) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

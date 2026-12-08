//
// Group: sub_3714A0
// Total functions: 1
//

//----- (00000000003714A0) ----------------------------------------------------
__int64 __fastcall _sub_3714A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v8; // x10
  __int64 v9; // x19
  __int64 v10; // x25
  __int64 v11; // x28
  __int64 v12; // x1

  *(v9 + 1420) = 3;
  v12 = *(v9 + 1216);
  *(v9 + 1548) = 3;
  v4 = 3;
  if ( *(v10 + 1252) )
    v4 = 1;
  *(v11 + 576) = v4;
  v5 = ~v4;
  v6 = (_sub_371430 & v5) - v8;
  if ( (_sub_371430 & v5) == 0 )
    v6 -= v8;
  return ((v6 + v8))(a1, v12, v9 + 26342, a4, v9 + 43072);
}
// 3714A4: variable 'v9' is possibly undefined
// 3713F4: variable 'v10' is possibly undefined
// 371404: variable 'v11' is possibly undefined
// 371414: variable 'v8' is possibly undefined

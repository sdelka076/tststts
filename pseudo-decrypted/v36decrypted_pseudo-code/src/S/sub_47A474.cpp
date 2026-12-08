//
// Group: sub_47A474
// Total functions: 1
//

//----- (000000000047A474) ----------------------------------------------------
__int64 __fastcall _sub_47A474(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x13
  __int64 v3; // x29
  __int64 v4; // x9
  __int64 v5; // x11
  __int64 v6; // x11
  __int64 v7; // x12

  v4 = a1[1] + ((*a1 + 0x10000LL) >> 16);
  *a1 = *a1;
  a1[1] = (v4 - 1);
  if ( *(v3 - 44) )
    v5 = 1;
  else
    v5 = 3;
  v6 = ~v5;
  v7 = (_sub_47A4E4 & v6) - v2;
  if ( (_sub_47A4E4 & v6) == 0 )
    v7 -= v2;
  return ((v7 + v2))(a1, a2);
}
// 47A4A8: variable 'v3' is possibly undefined
// 47A4C8: variable 'v2' is possibly undefined

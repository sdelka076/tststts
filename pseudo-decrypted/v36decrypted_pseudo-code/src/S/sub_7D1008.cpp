//
// Group: sub_7D1008
// Total functions: 1
//

//----- (00000000007D1008) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_7D1008(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // x0
  int i; // [xsp-24BCh] [xbp-24BCh]
  bool v6; // [xsp-24B6h] [xbp-24B6h]

  for ( i = 1; i + 1 < 3; i = 2 )
    v6 = a4 < 0x20;
  result = 0;
  if ( !v6 )
    JUMPOUT(0x7D1074);
  return result;
}
// 7D1030: positive sp value 24F0 has been found
// 7D1070: control flows out of bounds to 7D1074
// 7D762C: variable 'v6' is possibly undefined

//
// Group: sub_7EB150
// Total functions: 1
//

//----- (00000000007EB150) ----------------------------------------------------
__int64 __fastcall _sub_7EB150(__int64 a1)
{
  __int64 v1; // x10
  __int64 v2; // x10
  __int64 v3; // x12
  __int64 v5; // x16
  _QWORD *v6; // x8

  v6 = STACK[0x2760];
  STACK[0x2770] = STACK[0x2760];
  *v6 = STACK[0x2768];
  STACK[0x2778] = v5 + 12;
  STACK[0x2780] = v5 + 15;
  STACK[0x2788] = v5 + 15;
  STACK[0x2790] = v5 + 14;
  STACK[0x2798] = v5 + 14;
  v1 = 3;
  if ( LODWORD(STACK[0x29AC]) )
    v1 = 1;
  STACK[0x29B0] = v1;
  v2 = ~v1;
  v3 = (_sub_7EA884 & v2) - a1;
  if ( (_sub_7EA884 & v2) == 0 )
    v3 -= a1;
  return ((v3 + a1))();
}
// 7EB160: variable 'v5' is possibly undefined

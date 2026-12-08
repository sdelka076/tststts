//
// Group: sub_577B68
// Total functions: 1
//

//----- (0000000000577B68) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_577B68()
{
  __int64 v0; // x10
  __int64 v1; // x14
  unsigned __int64 v2; // x19
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  int i; // [xsp-2D5Ch] [xbp-2D5Ch]
  bool v8; // [xsp-2D46h] [xbp-2D46h]
  int v9; // [xsp-634h] [xbp-634h]

  for ( i = 3; i - 1 < 3; i = 4 )
    v8 = v2 < 0x20;
  if ( !v8 )
  {
    v4 = 3;
    if ( v9 )
      v4 = 1;
    *(v1 + 2888) = v4;
    v5 = ~v4;
    v6 = (&loc_57E418 & v5) - v0;
    if ( (&loc_57E418 & v5) == 0 )
      v6 -= v0;
    __asm { BR              X9 }
  }
  _ReadStatusReg(TPIDR_EL0);
  return 0xFFFFFFFFLL;
}
// 57E23C: positive sp value 2DD0 has been found
// 57E3C0: control flows out of bounds to 57E3C4
// 577B68: could not find valid save-restore pair for x20
// 577B68: could not find valid save-restore pair for x21
// 577B68: could not find valid save-restore pair for x22
// 577B68: could not find valid save-restore pair for x23
// 577B68: could not find valid save-restore pair for x24
// 577B68: could not find valid save-restore pair for x25
// 577B68: could not find valid save-restore pair for x26
// 577B68: could not find valid save-restore pair for x27
// 577B68: could not find valid save-restore pair for x28
// 57E1E8: variable 'v8' is possibly undefined
// 57E334: variable 'v2' is possibly undefined
// 57E3E8: variable 'v9' is possibly undefined
// 57E3EC: variable 'v1' is possibly undefined
// 57E3FC: variable 'v0' is possibly undefined

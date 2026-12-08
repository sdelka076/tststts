//
// Group: sub_96876C
// Total functions: 1
//

//----- (000000000096876C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_96876C()
{
  __int64 v0; // x10
  __int64 v1; // x14
  unsigned __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x9
  int v7; // [xsp-1D6Ch] [xbp-1D6Ch]
  unsigned int v8; // [xsp-1D68h] [xbp-1D68h]
  int v9; // [xsp-6ACh] [xbp-6ACh]

  if ( v2 < 0x20 )
  {
    v8 = -1;
    v7 = 2;
  }
  else
  {
    v7 = 1;
  }
  if ( v7 + 1 <= 2 )
  {
    v3 = 3;
    if ( v9 )
      v3 = 1;
    *(v1 + 1608) = v3;
    v4 = ~v3;
    v5 = (&loc_9687E8 & v4) - v0;
    if ( (&loc_9687E8 & v4) == 0 )
      v5 -= v0;
    __asm { BR              X9 }
  }
  _ReadStatusReg(TPIDR_EL0);
  return v8;
}
// 96ED30: positive sp value 1DB8 has been found
// 96876C: could not find valid save-restore pair for x19
// 96876C: could not find valid save-restore pair for x20
// 96876C: could not find valid save-restore pair for x21
// 96876C: could not find valid save-restore pair for x22
// 96876C: could not find valid save-restore pair for x23
// 96876C: could not find valid save-restore pair for x24
// 96876C: could not find valid save-restore pair for x25
// 96876C: could not find valid save-restore pair for x26
// 96876C: could not find valid save-restore pair for x27
// 96876C: could not find valid save-restore pair for x28
// 96878C: variable 'v2' is possibly undefined
// 9687B8: variable 'v9' is possibly undefined
// 9687BC: variable 'v1' is possibly undefined
// 9687CC: variable 'v0' is possibly undefined
// 96ECF4: variable 'v8' is possibly undefined

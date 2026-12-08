//
// Group: sub_9349A8
// Total functions: 1
//

//----- (00000000009349A8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_9349A8()
{
  __int64 v0; // x19
  __int64 v1; // x10
  __int64 v2; // x8
  __int64 v3; // x8
  unsigned __int64 v4; // x9
  __int64 v5; // [xsp-22F8h] [xbp-22F8h]
  __int64 v6; // [xsp-22F0h] [xbp-22F0h]
  int v7; // [xsp-220Ch] [xbp-220Ch]

  v6 = *(v0 + 24);
  v5 = *(v0 + 16);
  v1 = v6 & ~v5;
  if ( v1 != (v5 & ~v6) )
  {
    v2 = 3;
    if ( v7 )
      v2 = 1;
    v3 = ~v2;
    v4 = (_sub_934A90 & v3) - v1;
    if ( (_sub_934A90 & v3) == 0 )
      v4 -= v1;
    __asm { BR              X9 }
  }
}
// 9349E8: positive sp value 2350 has been found
// 934A8C: unbalanced stack, ignored a potential tail call
// 9349A8: could not find valid save-restore pair for x20
// 9349A8: could not find valid save-restore pair for x21
// 9349A8: could not find valid save-restore pair for x22
// 9349A8: could not find valid save-restore pair for x23
// 9349A8: could not find valid save-restore pair for x24
// 9349A8: could not find valid save-restore pair for x28
// 9349A8: variable 'v0' is possibly undefined
// 934A60: variable 'v7' is possibly undefined

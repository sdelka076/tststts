//
// Group: sub_4FCA58
// Total functions: 1
//

//----- (00000000004FCA58) ----------------------------------------------------
void __fastcall _sub_4FCA58(__int64 a1, __int64 a2)
{
  __int64 v2; // x15
  __int64 v3; // x16
  __int64 v4; // x17

  *(v4 + 8 * v2) = a2;
  if ( v3 == 16 )
    JUMPOUT(0x4FB438);
  JUMPOUT(0x4FB540);
}
// 4FCA64: control flows out of bounds to 4FB438
// 4FCA68: control flows out of bounds to 4FB540
// 4FCA58: variable 'v4' is possibly undefined
// 4FCA58: variable 'v2' is possibly undefined
// 4FCA64: variable 'v3' is possibly undefined

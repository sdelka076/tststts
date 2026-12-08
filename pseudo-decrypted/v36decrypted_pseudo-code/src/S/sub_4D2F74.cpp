//
// Group: sub_4D2F74
// Total functions: 1
//

//----- (00000000004D2F74) ----------------------------------------------------
void __fastcall _sub_4D2F74(__int64 a1, __int64 a2)
{
  __int64 v2; // x15
  __int64 v3; // x16
  __int64 v4; // x17

  *(v4 + 8 * v2) = a2;
  if ( v3 == 16 )
    JUMPOUT(0x4D1938);
  JUMPOUT(0x4D1A40);
}
// 4D2F80: control flows out of bounds to 4D1938
// 4D2F84: control flows out of bounds to 4D1A40
// 4D2F74: variable 'v4' is possibly undefined
// 4D2F74: variable 'v2' is possibly undefined
// 4D2F80: variable 'v3' is possibly undefined

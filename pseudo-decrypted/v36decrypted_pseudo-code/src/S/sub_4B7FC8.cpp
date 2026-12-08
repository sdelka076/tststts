//
// Group: sub_4B7FC8
// Total functions: 1
//

//----- (00000000004B7FC8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4B7FC8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x9
  __int64 v9; // x10

  *(a8 + 185) = v8;
  *(a8 + 169) = v9;
  JUMPOUT(0x4B7D6C);
}
// 4B7FCC: positive sp value 8 has been found
// 4B7FD4: control flows out of bounds to 4B7D6C
// 4B7FCC: variable 'v8' is possibly undefined
// 4B7FD0: variable 'v9' is possibly undefined

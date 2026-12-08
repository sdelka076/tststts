//
// Group: sub_772834
// Total functions: 1
//

//----- (0000000000772834) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_772834(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x19
  __int64 result; // x0
  int v11; // w8

  *(v9 + 2608) = 3;
  v11 = *(v9 + 2608);
  *(v9 + 2616) = v11;
  if ( v11 - 1 < 3 )
    return _sub_772890(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  result = *(v9 + 2614);
  *(v9 + 2615) = result;
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
// 77287C: positive sp value 60 has been found
// 772834: could not find valid save-restore pair for x20
// 772834: could not find valid save-restore pair for x21
// 772834: could not find valid save-restore pair for x22
// 772834: could not find valid save-restore pair for x23
// 772834: could not find valid save-restore pair for x24
// 772834: could not find valid save-restore pair for x25
// 772834: could not find valid save-restore pair for x26
// 772834: could not find valid save-restore pair for x27
// 772834: could not find valid save-restore pair for x28
// 772838: variable 'v9' is possibly undefined

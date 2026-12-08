//
// Group: sub_4C4CBC
// Total functions: 1
//

//----- (00000000004C4CBC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4C4CBC(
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
  __int64 v10; // x25

  *(a8 + 856) = v8;
  *(a8 + 840) = v9;
  *(v10 + 4528) = 0;
  return (((_sub_4C4CEC ^ *(v10 + 4528)) + 2 * (_sub_4C4CEC & *(v10 + 4528))))();
}
// 4C4CC0: positive sp value 8 has been found
// 4C4CC0: variable 'v8' is possibly undefined
// 4C4CC4: variable 'v9' is possibly undefined
// 4C4CC8: variable 'v10' is possibly undefined

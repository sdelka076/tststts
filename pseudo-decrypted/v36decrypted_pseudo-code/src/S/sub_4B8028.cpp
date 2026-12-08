//
// Group: sub_4B8028
// Total functions: 1
//

//----- (00000000004B8028) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4B8028(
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

  *(a8 + 137) = v8;
  *(a8 + 121) = v9;
  *(a8 + 120) = 0;
  JUMPOUT(0x4B7CF0);
}
// 4B802C: positive sp value 8 has been found
// 4B8038: control flows out of bounds to 4B7CF0
// 4B802C: variable 'v8' is possibly undefined
// 4B8030: variable 'v9' is possibly undefined

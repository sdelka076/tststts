//
// Group: hb_unicode_funcs_set_decompose_compatibility_func
// Total functions: 1
//

//----- (00000000006A2930) ----------------------------------------------------
__int64 __fastcall _hb_unicode_funcs_set_decompose_compatibility_func(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall *v4)(_QWORD); // x8
  _QWORD *v7; // x20
  __int64 v9; // x8

  if ( !*(result + 88) )
  {
    v4 = *(result + 280);
    v7 = result;
    if ( v4 )
      result = v4(*(result + 216));
    if ( a2 )
    {
      v7[19] = a2;
      v7[27] = a3;
    }
    else
    {
      v9 = v7[10];
      a4 = 0;
      v7[19] = *(v9 + 152);
      v7[27] = *(v9 + 216);
    }
    v7[35] = a4;
  }
  return result;
}

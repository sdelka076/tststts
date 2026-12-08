//
// Group: hb_unicode_funcs_set_eastasian_width_func
// Total functions: 1
//

//----- (00000000003FEAA4) ----------------------------------------------------
__int64 __fastcall _hb_unicode_funcs_set_eastasian_width_func(__int64 result, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(_QWORD); // x8
  _QWORD *v7; // x20
  __int64 v9; // x8

  if ( !*(result + 88) )
  {
    v4 = *(result + 232);
    v7 = result;
    if ( v4 )
      result = v4(*(result + 168));
    if ( a2 )
    {
      v7[13] = a2;
      v7[21] = a3;
    }
    else
    {
      v9 = v7[10];
      a4 = 0;
      v7[13] = *(v9 + 104);
      v7[21] = *(v9 + 168);
    }
    v7[29] = a4;
  }
  return result;
}

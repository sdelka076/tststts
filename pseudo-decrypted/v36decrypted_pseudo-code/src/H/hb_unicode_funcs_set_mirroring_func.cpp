//
// Group: hb_unicode_funcs_set_mirroring_func
// Total functions: 1
//

//----- (00000000008BD12C) ----------------------------------------------------
__int64 __fastcall _hb_unicode_funcs_set_mirroring_func(__int64 result, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(_QWORD); // x8
  _QWORD *v7; // x20
  __int64 v9; // x8

  if ( !*(result + 88) )
  {
    v4 = *(result + 248);
    v7 = result;
    if ( v4 )
      result = v4(*(result + 184));
    if ( a2 )
    {
      v7[15] = a2;
      v7[23] = a3;
    }
    else
    {
      v9 = v7[10];
      a4 = 0;
      v7[15] = *(v9 + 120);
      v7[23] = *(v9 + 184);
    }
    v7[31] = a4;
  }
  return result;
}

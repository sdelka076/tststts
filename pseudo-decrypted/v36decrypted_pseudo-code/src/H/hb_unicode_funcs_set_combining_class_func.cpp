//
// Group: hb_unicode_funcs_set_combining_class_func
// Total functions: 1
//

//----- (0000000000217420) ----------------------------------------------------
__int64 __fastcall _hb_unicode_funcs_set_combining_class_func(__int64 result, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(_QWORD); // x8
  _QWORD *v7; // x20
  __int64 v9; // x8

  if ( !*(result + 88) )
  {
    v4 = *(result + 224);
    v7 = result;
    if ( v4 )
      result = v4(*(result + 160));
    if ( a2 )
    {
      v7[12] = a2;
      v7[20] = a3;
    }
    else
    {
      v9 = v7[10];
      a4 = 0;
      v7[12] = *(v9 + 96);
      v7[20] = *(v9 + 160);
    }
    v7[28] = a4;
  }
  return result;
}

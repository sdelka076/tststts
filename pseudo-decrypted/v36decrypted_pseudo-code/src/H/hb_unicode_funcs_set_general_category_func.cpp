//
// Group: hb_unicode_funcs_set_general_category_func
// Total functions: 1
//

//----- (000000000027515C) ----------------------------------------------------
__int64 __fastcall _hb_unicode_funcs_set_general_category_func(__int64 result, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(_QWORD); // x8
  _QWORD *v7; // x20
  __int64 v9; // x8

  if ( !*(result + 88) )
  {
    v4 = *(result + 240);
    v7 = result;
    if ( v4 )
      result = v4(*(result + 176));
    if ( a2 )
    {
      v7[14] = a2;
      v7[22] = a3;
    }
    else
    {
      v9 = v7[10];
      a4 = 0;
      v7[14] = *(v9 + 112);
      v7[22] = *(v9 + 176);
    }
    v7[30] = a4;
  }
  return result;
}

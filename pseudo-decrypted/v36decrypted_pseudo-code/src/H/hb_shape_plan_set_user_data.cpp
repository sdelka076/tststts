//
// Group: hb_shape_plan_set_user_data
// Total functions: 1
//

//----- (0000000000457024) ----------------------------------------------------
_DWORD *__fastcall _hb_shape_plan_set_user_data(_DWORD *result, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  if ( result )
  {
    if ( *result == -1 )
      return 0;
    else
      return hb_user_data_array_t::set((result + 2), a2, a3, a4, a5);
  }
  return result;
}

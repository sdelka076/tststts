//
// Group: hb_direction_to_string
// Total functions: 1
//

//----- (00000000008EA010) ----------------------------------------------------
const char *__fastcall _hb_direction_to_string(int a1)
{
  __int64 v1; // x8

  v1 = a1 - 4LL;
  if ( v1 >= 4 )
    return "invalid";
  else
    return &direction_strings[4 * v1];
}

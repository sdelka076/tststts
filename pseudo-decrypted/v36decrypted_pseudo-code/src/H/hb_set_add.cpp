//
// Group: hb_set_add
// Total functions: 1
//

//----- (0000000000250CF8) ----------------------------------------------------
__int64 __fastcall _hb_set_add(__int64 result, unsigned int a2)
{
  if ( !HIWORD(a2) && !*(result + 80) )
    *(result + 4LL * (a2 >> 5) + 84) |= 1 << a2;
  return result;
}

//
// Group: hb_set_del
// Total functions: 1
//

//----- (0000000000229264) ----------------------------------------------------
__int64 __fastcall _hb_set_del(__int64 result, unsigned int a2)
{
  if ( !HIWORD(a2) && !*(result + 80) )
    *(result + 4LL * (a2 >> 5) + 84) &= ~(1 << a2);
  return result;
}

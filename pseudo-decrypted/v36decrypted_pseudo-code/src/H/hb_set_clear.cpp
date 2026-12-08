//
// Group: hb_set_clear
// Total functions: 1
//

//----- (00000000002276F4) ----------------------------------------------------
char *__fastcall _hb_set_clear(char *result)
{
  if ( *result != -1 )
  {
    result[80] = 0;
    return __memset(result + 84, 0, 0x2000u);
  }
  return result;
}

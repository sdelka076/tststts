//
// Group: uenum_openCharStringsEnumeration_58
// Total functions: 1
//

//----- (0000000000197D3C) ----------------------------------------------------
_DWORD *__fastcall _uenum_openCharStringsEnumeration_58(__int64 a1, int a2, int *a3)
{
  _DWORD *result; // x0

  result = 0;
  if ( (a2 & 0x80000000) == 0 && *a3 <= 0 )
  {
    if ( a1 || !a2 )
    {
      result = _uprv_malloc_58(0x40u);
      if ( result )
      {
        result[14] = 0;
        result[15] = a2;
        *result = ZL15UCHARSTRENUM_VT;
        *(result + 1) = *off_D35CE0;
        *(result + 6) = ucharstrenum_reset;
        *(result + 2) = *off_D35CF0;
        *(result + 1) = a1;
      }
      else
      {
        *a3 = 7;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}
// D35CD0: using guessed type __int128 ZL15UCHARSTRENUM_VT;
// D35CE0: using guessed type __int64 (__fastcall *[5])();
// D35CF0: using guessed type __int64 (__fastcall *off_D35CF0[3])();

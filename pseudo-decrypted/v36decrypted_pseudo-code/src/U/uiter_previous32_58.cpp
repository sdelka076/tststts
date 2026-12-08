//
// Group: uiter_previous32_58
// Total functions: 1
//

//----- (000000000025512C) ----------------------------------------------------
__int64 __fastcall _uiter_previous32_58(__int64 a1)
{
  unsigned int v2; // w19
  unsigned int v3; // w0

  v2 = (*(a1 + 80))();
  if ( v2 >> 10 == 55 )
  {
    v3 = (*(a1 + 80))(a1);
    if ( v3 >> 10 == 54 )
    {
      return v2 + (v3 << 10) - 56613888;
    }
    else if ( (v3 & 0x80000000) == 0 )
    {
      (*(a1 + 40))(a1, 1, 1);
    }
  }
  return v2;
}

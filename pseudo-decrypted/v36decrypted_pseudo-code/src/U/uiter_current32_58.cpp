//
// Group: uiter_current32_58
// Total functions: 1
//

//----- (00000000005D5D7C) ----------------------------------------------------
__int64 __fastcall _uiter_current32_58(__int64 a1)
{
  unsigned int v2; // w19
  unsigned int v3; // w0
  unsigned int v4; // w0

  v2 = (*(a1 + 64))();
  if ( v2 >> 11 == 27 )
  {
    if ( (v2 & 0x400) != 0 )
    {
      v4 = (*(a1 + 80))(a1);
      if ( v4 >> 10 == 54 )
        v2 = v2 + (v4 << 10) - 56613888;
      if ( (v4 & 0x80000000) == 0 )
        (*(a1 + 40))(a1, 1, 1);
    }
    else
    {
      (*(a1 + 40))(a1, 1, 1);
      v3 = (*(a1 + 64))(a1);
      if ( v3 >> 10 == 55 )
        v2 = v3 + (v2 << 10) - 56613888;
      (*(a1 + 40))(a1, 0xFFFFFFFFLL, 1);
    }
  }
  return v2;
}

//
// Group: uiter_next32_58
// Total functions: 1
//

//----- (00000000005E912C) ----------------------------------------------------
__int64 __fastcall _uiter_next32_58(__int64 a1)
{
  unsigned int v2; // w19
  unsigned int v3; // w0

  v2 = (*(a1 + 72))();
  if ( v2 >> 10 == 54 )
  {
    v3 = (*(a1 + 72))(a1);
    if ( v3 >> 10 == 55 )
    {
      return v3 + (v2 << 10) - 56613888;
    }
    else if ( (v3 & 0x80000000) == 0 )
    {
      (*(a1 + 40))(a1, 0xFFFFFFFFLL, 1);
    }
  }
  return v2;
}

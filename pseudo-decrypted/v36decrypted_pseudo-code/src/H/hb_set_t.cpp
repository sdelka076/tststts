//
// Group: hb_set_t
// Total functions: 1
//

//----- (0000000000A1A540) ----------------------------------------------------
__int64 __fastcall hb_set_t::get_min(__int64 a1)
{
  __int64 v1; // x8
  int *v2; // x9
  int v3; // w10

  v1 = 0;
  v2 = (a1 + 84);
  v3 = *(a1 + 84);
  if ( v3 )
    goto LABEL_4;
  while ( 1 )
  {
    do
    {
      v1 += 32;
      ++v2;
      if ( v1 == 0x10000 )
        return 0xFFFFFFFFLL;
      v3 = *v2;
    }
    while ( !*v2 );
LABEL_4:
    if ( (v3 & 1) != 0 )
      return v1;
    if ( (v3 & 2) != 0 )
      return v1 | 1;
    if ( (v3 & 4) != 0 )
      return v1 | 2;
    if ( (v3 & 8) != 0 )
      return v1 | 3;
    if ( (v3 & 0x10) != 0 )
      return v1 | 4;
    if ( (v3 & 0x20) != 0 )
      return v1 | 5;
    if ( (v3 & 0x40) != 0 )
      return v1 | 6;
    if ( (v3 & 0x80) != 0 )
      return v1 | 7;
    if ( (v3 & 0x100) != 0 )
      return v1 | 8;
    if ( (v3 & 0x200) != 0 )
      return v1 | 9;
    if ( (v3 & 0x400) != 0 )
      return v1 | 0xA;
    if ( (v3 & 0x800) != 0 )
      return v1 | 0xB;
    if ( (v3 & 0x1000) != 0 )
      return v1 | 0xC;
    if ( (v3 & 0x2000) != 0 )
      return v1 | 0xD;
    if ( (v3 & 0x4000) != 0 )
      return v1 | 0xE;
    if ( (v3 & 0x8000) != 0 )
      return v1 | 0xF;
    if ( (v3 & 0x10000) != 0 )
      return v1 | 0x10;
    if ( (v3 & 0x20000) != 0 )
      return v1 | 0x11;
    if ( (v3 & 0x40000) != 0 )
      return v1 | 0x12;
    if ( (v3 & 0x80000) != 0 )
      return v1 | 0x13;
    if ( (v3 & 0x100000) != 0 )
      return v1 | 0x14;
    if ( (v3 & 0x200000) != 0 )
      return v1 | 0x15;
    if ( (v3 & 0x400000) != 0 )
      return v1 | 0x16;
    if ( (v3 & 0x800000) != 0 )
      return v1 | 0x17;
    if ( (v3 & 0x1000000) != 0 )
      return v1 | 0x18;
    if ( (v3 & 0x2000000) != 0 )
      return v1 | 0x19;
    if ( (v3 & 0x4000000) != 0 )
      return v1 | 0x1A;
    if ( (v3 & 0x8000000) != 0 )
      return v1 | 0x1B;
    if ( (v3 & 0x10000000) != 0 )
      return v1 | 0x1C;
    if ( (v3 & 0x20000000) != 0 )
      return v1 | 0x1D;
    if ( (v3 & 0x40000000) != 0 )
      break;
    if ( v3 < 0 )
      return v1 | 0x1F;
  }
  return v1 | 0x1E;
}

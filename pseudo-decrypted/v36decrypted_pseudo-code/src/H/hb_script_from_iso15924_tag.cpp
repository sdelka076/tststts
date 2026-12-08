//
// Group: hb_script_from_iso15924_tag
// Total functions: 1
//

//----- (00000000008BCBF4) ----------------------------------------------------
__int64 __fastcall _hb_script_from_iso15924_tag(__int64 result)
{
  int v1; // w8
  unsigned __int16 v2; // w9

  if ( result )
  {
    v1 = result & 0xDFDFDFDF | 0x202020;
    if ( v1 <= 1365336424 )
    {
      if ( v1 <= 1281455206 )
      {
        if ( v1 == 1132032627 )
          return 1132032620;
        if ( v1 != 1281455206 )
          goto LABEL_20;
        return 1281455214;
      }
      if ( v1 == 1281455207 )
        return 1281455214;
      if ( v1 == 1365336419 )
        return 1131376756;
LABEL_20:
      if ( (result & 0xC0C0C0C0 | 0x202020) == 0x40606060 )
        return v1;
      else
        return 1517976186;
    }
    if ( v1 > 1400468073 )
    {
      if ( v1 == 1400468074 )
        return 1400468067;
      v2 = 29294;
    }
    else
    {
      if ( v1 == 1365336425 )
        return 1516858984;
      v2 = 29285;
    }
    if ( v1 != (v2 | 0x53790000) )
      goto LABEL_20;
    return 1400468067;
  }
  return result;
}

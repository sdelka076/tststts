//
// Group: hb_ot_tag_to_script
// Total functions: 1
//

//----- (00000000006DA610) ----------------------------------------------------
__int64 __fastcall _hb_ot_tag_to_script(int a1)
{
  if ( a1 == 50 )
  {
    if ( a1 > 1835822385 )
    {
      if ( a1 <= 1869773105 )
      {
        if ( a1 == 1835822386 )
          return 1298954605;
        if ( a1 == 1836674354 )
          return 1299803506;
      }
      else
      {
        switch ( a1 )
        {
          case 1869773106:
            return 1332902241;
          case 1952803890:
            return 1415933045;
          case 1953328178:
            return 1415671148;
        }
      }
    }
    else if ( a1 <= 1735029297 )
    {
      if ( a1 == 1651402546 )
        return 1113943655;
      if ( a1 == 1684370994 )
        return 1147500129;
    }
    else
    {
      switch ( a1 )
      {
        case 1735029298:
          return 1198877298;
        case 1735750194:
          return 1198879349;
        case 1802396722:
          return 1265525857;
      }
    }
    return 1517976186;
  }
  else if ( a1 == 1145457748 )
  {
    return 0;
  }
  else
  {
    if ( (a1 & 0xFF00) == 0x2000 )
      a1 |= (a1 >> 8) & 0xFF00;
    if ( a1 == 32 )
      return (BYTE1(a1) | a1) & 0xDFFFFFFF;
    else
      return a1 & 0xDFFFFFFF;
  }
}

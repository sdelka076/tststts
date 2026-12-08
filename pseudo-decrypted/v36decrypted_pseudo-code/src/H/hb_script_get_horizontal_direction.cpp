//
// Group: hb_script_get_horizontal_direction
// Total functions: 1
//

//----- (0000000000556218) ----------------------------------------------------
__int64 __fastcall _hb_script_get_horizontal_direction(int a1)
{
  bool v2; // cc
  __int64 result; // x0

  v2 = a1 <= 1298494062;
  result = 5;
  if ( v2 )
  {
    if ( a1 <= 1215655526 )
    {
      if ( a1 > 1098281843 )
      {
        if ( a1 != 1098281844 && a1 != 1131442804 && a1 != 1214603890 )
          return 4;
      }
      else if ( a1 != 1097100397 && a1 != 1098015074 && a1 != 1098018153 )
      {
        return 4;
      }
    }
    else if ( a1 <= 1298230883 )
    {
      if ( a1 != 1215655527 && a1 != 1265131890 && a1 != 1283023977 )
        return 4;
    }
    else if ( a1 > 1298493027 )
    {
      if ( a1 != 1298493028 && a1 != 1298494051 )
        return 4;
    }
    else if ( a1 != 1298230884 && a1 != 1298230889 )
    {
      return 4;
    }
  }
  else if ( a1 > 1349020783 )
  {
    if ( a1 <= 1398893937 )
    {
      if ( a1 != 1349020784 && a1 != 1349021304 && a1 != 1349678185 )
        return 4;
    }
    else if ( a1 > 1400468066 )
    {
      if ( a1 != 1400468067 && a1 != 1416126817 )
        return 4;
    }
    else if ( a1 != 1398893938 && a1 != 1398895202 )
    {
      return 4;
    }
  }
  else if ( a1 <= 1315663726 )
  {
    if ( a1 != 1298494063 && a1 != 1315009122 && a1 != 1315070324 )
      return 4;
  }
  else if ( a1 > 1348562028 )
  {
    if ( a1 != 1348562029 && a1 != 1349020777 )
      return 4;
  }
  else if ( a1 != 1315663727 && a1 != 1332898664 )
  {
    return 4;
  }
  return result;
}

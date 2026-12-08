//
// Group: hb_ot_tags_from_script
// Total functions: 1
//

//----- (00000000002CEA6C) ----------------------------------------------------
__int64 __fastcall _hb_ot_tags_from_script(__int64 result, int *a2, _DWORD *a3)
{
  int v3; // w9

  v3 = 1145457748;
  *a3 = 1145457748;
  if ( result > 1315663726 )
  {
    switch ( result )
    {
      case 0x4E6B6F6F:
        v3 = 1852534560;
        goto LABEL_37;
      case 0x56616969:
        v3 = 1986095392;
        goto LABEL_37;
      case 0x59696969:
        v3 = 2036932640;
        goto LABEL_37;
    }
  }
  else
  {
    switch ( result )
    {
      case 0:
        goto LABEL_37;
      case 0x48697261:
        v3 = 1801547361;
        goto LABEL_37;
      case 0x4C616F6F:
        v3 = 1818324768;
        goto LABEL_37;
    }
  }
  *a2 = result | 0x20000000;
  if ( result > 1298954604 )
  {
    if ( result <= 1332902240 )
    {
      if ( result == 1298954605 )
      {
        v3 = 1835822386;
      }
      else
      {
        if ( result != 1299803506 )
          return result;
        v3 = 1836674354;
      }
    }
    else
    {
      switch ( result )
      {
        case 0x4F727961:
          v3 = 1869773106;
          break;
        case 0x54616D6C:
          v3 = 1953328178;
          break;
        case 0x54656C75:
          v3 = 1952803890;
          break;
        default:
          return result;
      }
    }
  }
  else if ( result <= 1198877297 )
  {
    if ( result == 1113943655 )
    {
      v3 = 1651402546;
    }
    else
    {
      if ( result != 1147500129 )
        return result;
      v3 = 1684370994;
    }
  }
  else
  {
    switch ( result )
    {
      case 0x47756A72:
        v3 = 1735029298;
        break;
      case 0x47757275:
        v3 = 1735750194;
        break;
      case 0x4B6E6461:
        v3 = 1802396722;
        break;
      default:
        return result;
    }
  }
  *a3 = result | 0x20000000;
LABEL_37:
  *a2 = v3;
  return result;
}

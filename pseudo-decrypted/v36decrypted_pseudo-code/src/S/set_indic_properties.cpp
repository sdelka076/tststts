//
// Group: set_indic_properties
// Total functions: 1
//

//----- (000000000088CF88) ----------------------------------------------------
__int64 __fastcall set_indic_properties(__int64 a1)
{
  int v1; // w20
  __int64 result; // x0
  char v4; // w9
  int v5; // w8
  int v6; // w9
  int v7; // w9
  unsigned int v8; // w8
  unsigned int v9; // w9
  unsigned int v10; // w9
  unsigned int v11; // w9

  v1 = *a1;
  result = hb_indic_get_categories(*a1);
  if ( (v1 - 2387) < 2 )
  {
    v5 = 8;
  }
  else
  {
    v4 = v1 + 30;
    v5 = 1;
    if ( (v1 - 7394) <= 0x14 )
    {
      if ( ((1 << v4) & 0x87F) != 0 )
      {
        v5 = 10;
        goto LABEL_9;
      }
      v6 = 1 << v4;
      if ( (v6 & 0x780) != 0 )
        goto LABEL_8;
      if ( (v6 & 0x180000) != 0 )
        goto LABEL_9;
    }
    if ( (v1 - 43250) < 6 )
    {
LABEL_8:
      v5 = 18;
      goto LABEL_9;
    }
    if ( (v1 - 2674) >= 2 )
    {
      if ( (v1 - 7406) < 4 )
        goto LABEL_8;
      if ( v1 == 6086 )
      {
        v5 = 3;
      }
      else if ( v1 >> 1 == 4104 )
      {
        v5 = 11;
      }
      else
      {
        v5 = result & 0x7F;
        if ( v1 == 9676 )
          v5 = 12;
      }
    }
  }
LABEL_9:
  if ( ((1 << v5) & 0x31806) != 0 )
  {
    LOBYTE(v7) = 4;
    if ( v1 > 2991 )
    {
      if ( v1 > 3375 )
      {
        if ( v1 == 3376 || v1 == 6042 || v1 == 3515 )
          goto LABEL_36;
      }
      else if ( v1 == 2992 || v1 == 3120 || v1 == 3248 )
      {
        goto LABEL_36;
      }
    }
    else
    {
      if ( v1 <= 2607 )
      {
        if ( v1 != 2352 && v1 != 2480 && v1 != 2544 )
          goto LABEL_37;
LABEL_36:
        LOBYTE(v7) = 4;
        LOBYTE(v5) = 16;
        goto LABEL_37;
      }
      if ( v1 == 2608 || v1 == 2736 || v1 == 2864 )
        goto LABEL_36;
    }
  }
  else if ( v5 == 7 )
  {
    LOBYTE(v7) = 2;
    LOBYTE(v5) = 7;
    switch ( BYTE1(result) )
    {
      case 3u:
        break;
      case 6u:
        v8 = v1 & 0xFFFFFF80;
        v9 = (v1 & 0xFFFFFF80) - 2304;
        if ( v9 >= 0x500 )
          goto LABEL_50;
        v10 = v9 >> 7;
        if ( ((0x2FDu >> v10) & 1) == 0 )
          goto LABEL_50;
        v7 = *&switch_table__ZL20set_indic_propertiesR15hb_glyph_info_t_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15552[4 * v10];
        goto LABEL_55;
      case 8u:
        v8 = v1 & 0xFFFFFF80;
        v11 = (v1 & 0xFFFFFF80) - 2304;
        if ( v11 >= 0x500 )
        {
LABEL_50:
          if ( v8 == 6016 )
            LOBYTE(v7) = 12;
          else
            LOBYTE(v7) = 9;
        }
        else
        {
          v7 = *&switch_table__ZL20set_indic_propertiesR15hb_glyph_info_t_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15553[4 * (v11 >> 7)];
        }
LABEL_55:
        LOBYTE(v5) = 7;
        break;
      case 0xBu:
        LOBYTE(v7) = 9;
        LOBYTE(v5) = 7;
        switch ( ((v1 & 0xFFFFFF80) - 2304) >> 7 )
        {
          case 0u:
          case 9u:
            goto LABEL_37;
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 5u:
          case 8u:
            LOBYTE(v7) = 12;
            goto LABEL_55;
          case 6u:
            LOBYTE(v5) = 7;
            if ( v1 >= 0xC43 )
              LOBYTE(v7) = 9;
            else
              LOBYTE(v7) = 7;
            break;
          case 7u:
            LOBYTE(v5) = 7;
            if ( (v1 - 3267) <= 0x13 )
              LOBYTE(v7) = 9;
            else
              LOBYTE(v7) = 7;
            break;
          default:
            if ( (v1 & 0xFFFFFF80) == 0x1780 )
              LOBYTE(v7) = 12;
            else
              LOBYTE(v7) = 9;
            goto LABEL_55;
        }
        break;
      default:
        LOBYTE(v5) = 7;
        LOBYTE(v7) = BYTE1(result);
        break;
    }
  }
  else if ( ((1 << v5) & 0x40700) != 0 )
  {
    LOBYTE(v7) = 14;
  }
  else
  {
    LOBYTE(v7) = BYTE1(result);
  }
LABEL_37:
  if ( v1 == 2817 )
    LOBYTE(v7) = 7;
  *(a1 + 18) = v5;
  *(a1 + 19) = v7;
  return result;
}

//
// Group: hb_indic_get_categories
// Total functions: 1
//

//----- (00000000001C7EB4) ----------------------------------------------------
__int64 __fastcall hb_indic_get_categories(unsigned int a1)
{
  unsigned int v1; // w8
  int v2; // w8

  switch ( a1 >> 12 )
  {
    case 0u:
      v1 = a1 - 40;
      if ( a1 - 40 <= 0x17 )
        return indic_table[v1];
      if ( a1 - 176 <= 0x27 )
      {
        v1 = a1 - 152;
        return indic_table[v1];
      }
      if ( a1 - 2304 <= 0x4F7 )
      {
        v1 = a1 - 2240;
        return indic_table[v1];
      }
      if ( a1 != 160 )
        return 3840;
      return 3851;
    case 1u:
      if ( a1 - 4096 <= 0x9F )
      {
        v1 = a1 - 2760;
        return indic_table[v1];
      }
      if ( a1 - 6016 <= 0x6F )
      {
        v2 = -4520;
        goto LABEL_25;
      }
      if ( a1 - 7376 > 0x2F )
        return 3840;
      v2 = -5768;
      goto LABEL_25;
    case 2u:
      if ( a1 - 8200 <= 0xF )
      {
        v2 = -6544;
        goto LABEL_25;
      }
      if ( a1 - 8304 <= 0x17 )
      {
        v2 = -6632;
        goto LABEL_25;
      }
      if ( a1 != 9676 )
        return 3840;
      return 3851;
    case 0xAu:
      if ( a1 - 43232 > 0x17 )
      {
        if ( (a1 & 0xFFFFFFE0) == 0xAA60 )
        {
          v2 = -41864;
        }
        else
        {
          if ( (a1 & 0xFFFFFFE0) != 0xA9E0 )
            return 3840;
          v2 = -41768;
        }
      }
      else
      {
        v2 = -41536;
      }
LABEL_25:
      v1 = a1 + v2;
      return indic_table[v1];
    default:
      return 3840;
  }
}
// DDF9C8: using guessed type unsigned __int16 indic_table[1784];

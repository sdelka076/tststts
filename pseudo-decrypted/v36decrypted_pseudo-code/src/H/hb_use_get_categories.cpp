//
// Group: hb_use_get_categories
// Total functions: 1
//

//----- (0000000000906320) ----------------------------------------------------
__int64 __fastcall hb_use_get_categories(unsigned int a1)
{
  unsigned int v1; // w8

  switch ( a1 >> 12 )
  {
    case 0u:
      v1 = a1 - 40;
      if ( a1 - 40 <= 0x17 )
        return use_table[v1];
      if ( a1 - 160 <= 0x37 )
      {
        v1 = a1 - 136;
        return use_table[v1];
      }
      if ( a1 - 2304 <= 0x4F7 )
      {
        v1 = a1 - 2224;
        return use_table[v1];
      }
      if ( a1 != 847 )
        return 0;
      return 6;
    case 1u:
      if ( a1 - 4096 <= 0x9F )
      {
        v1 = a1 - 2744;
        return use_table[v1];
      }
      if ( a1 - 5888 <= 0xEF )
      {
        v1 = a1 - 4376;
        return use_table[v1];
      }
      if ( a1 - 6400 <= 0x19F )
      {
        v1 = a1 - 4648;
        return use_table[v1];
      }
      if ( a1 - 6912 <= 0x14F )
      {
        v1 = a1 - 4744;
        return use_table[v1];
      }
      if ( a1 - 7376 <= 0x2F )
      {
        v1 = a1 - 4872;
        return use_table[v1];
      }
      if ( a1 >> 3 != 959 )
        return 0;
      v1 = a1 - 5120;
      return use_table[v1];
    case 2u:
      if ( a1 - 8200 <= 0xF )
      {
        v1 = a1 - 5640;
        return use_table[v1];
      }
      if ( a1 - 8288 <= 0x27 )
      {
        v1 = a1 - 5712;
        return use_table[v1];
      }
      if ( a1 != 9676 )
        return 0;
      return 5;
    case 0xAu:
      if ( a1 - 43008 <= 0x2F7 )
      {
        v1 = a1 - 40392;
        return use_table[v1];
      }
      if ( a1 >> 6 != 687 )
        return 0;
      v1 = a1 - 40592;
      return use_table[v1];
    case 0xFu:
      if ( a1 >> 4 != 4064 )
        return 0;
      v1 = a1 - 61584;
      return use_table[v1];
    case 0x10u:
      if ( a1 - 68096 > 0x47 )
        return 0;
      v1 = a1 - 64640;
      return use_table[v1];
    case 0x11u:
      if ( a1 - 69632 <= 0xBF )
      {
        v1 = a1 - 66104;
        return use_table[v1];
      }
      if ( a1 - 69888 <= 0x13F )
      {
        v1 = a1 - 66168;
        return use_table[v1];
      }
      if ( a1 - 70272 <= 0xF7 )
      {
        v1 = a1 - 66232;
        return use_table[v1];
      }
      if ( a1 - 70656 <= 0xDF )
      {
        v1 = a1 - 66368;
        return use_table[v1];
      }
      if ( a1 - 71040 <= 0x1BF )
      {
        v1 = a1 - 66528;
        return use_table[v1];
      }
      if ( a1 - 72704 <= 0xB7 )
      {
        v1 = a1 - 67744;
        return use_table[v1];
      }
      if ( a1 == 69759 )
        return 13;
      else
        return 0;
    default:
      return 0;
  }
}
// DA8692: using guessed type unsigned __int8 use_table[5144];

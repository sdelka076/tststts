//
// Group: get_joining_type
// Total functions: 1
//

//----- (00000000002BF5B4) ----------------------------------------------------
__int64 __fastcall get_joining_type(unsigned int a1, char a2)
{
  unsigned int v2; // w8
  __int64 result; // x0

  switch ( a1 >> 12 )
  {
    case 0u:
      v2 = a1 - 1536;
      if ( a1 - 1536 < 0x2E3 )
        goto LABEL_16;
      goto LABEL_17;
    case 1u:
      if ( a1 - 6150 > 0xA4 )
        goto LABEL_17;
      v2 = a1 - 5411;
      goto LABEL_16;
    case 2u:
      if ( a1 - 8204 > 0x5D )
        goto LABEL_17;
      v2 = a1 - 7300;
      goto LABEL_16;
    case 0xAu:
      if ( a1 - 43072 > 0x33 )
        goto LABEL_17;
      v2 = a1 - 42074;
      goto LABEL_16;
    case 0x10u:
      if ( a1 - 68288 > 0x2F )
      {
        if ( a1 - 68480 > 0x2F )
          goto LABEL_17;
        v2 = a1 - 67382;
      }
      else
      {
        v2 = a1 - 67238;
      }
LABEL_16:
      result = joining_table[v2];
      if ( result != 8 )
        return result;
LABEL_17:
      if ( ((1 << a2) & 0x1802) != 0 )
        return 7;
      else
        return 0;
    case 0x1Eu:
      if ( a1 - 125184 > 0x43 )
        goto LABEL_17;
      v2 = a1 - 124038;
      goto LABEL_16;
    default:
      goto LABEL_17;
  }
}
// 1059121: using guessed type unsigned __int8 joining_table[1215];

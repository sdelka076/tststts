//
// Group: ubidi_getMaxValue_58
// Total functions: 1
//

//----- (00000000005D6940) ----------------------------------------------------
__int64 __fastcall _ubidi_getMaxValue_58(__int64 a1, int a2)
{
  __int64 result; // x0
  unsigned int v4; // w8

  if ( !a1 )
    return 0xFFFFFFFFLL;
  result = 0xFFFFFFFFLL;
  v4 = *(*(a1 + 8) + 60LL);
  switch ( a2 )
  {
    case 4096:
      result = v4 & 0x1F;
      break;
    case 4102:
      result = BYTE2(v4);
      break;
    case 4103:
      result = v4 >> 5;
      break;
    case 4117:
      result = (v4 >> 8) & 3;
      break;
    default:
      return result;
  }
  return result;
}

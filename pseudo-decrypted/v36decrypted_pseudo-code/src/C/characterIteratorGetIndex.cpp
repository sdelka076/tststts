//
// Group: characterIteratorGetIndex
// Total functions: 1
//

//----- (00000000007FF25C) ----------------------------------------------------
__int64 __fastcall characterIteratorGetIndex(__int64 a1, int a2)
{
  __int64 result; // x0

  result = 0;
  switch ( a2 )
  {
    case 0:
      result = *(*a1 + 16LL);
      break;
    case 1:
      result = *(*a1 + 12LL);
      break;
    case 2:
      result = *(*a1 + 20LL);
      break;
    case 3:
      return result;
    case 4:
      result = *(*a1 + 8LL);
      break;
    default:
      result = 0xFFFFFFFFLL;
      break;
  }
  return result;
}

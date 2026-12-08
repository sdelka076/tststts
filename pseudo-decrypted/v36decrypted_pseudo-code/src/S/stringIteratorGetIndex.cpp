//
// Group: stringIteratorGetIndex
// Total functions: 1
//

//----- (0000000000964914) ----------------------------------------------------
__int64 __fastcall stringIteratorGetIndex(unsigned int *a1, int a2)
{
  __int64 result; // x0

  result = 0;
  switch ( a2 )
  {
    case 0:
      result = a1[3];
      break;
    case 1:
      result = a1[4];
      break;
    case 2:
      result = a1[5];
      break;
    case 3:
      return result;
    case 4:
      result = a1[2];
      break;
    default:
      result = 0xFFFFFFFFLL;
      break;
  }
  return result;
}

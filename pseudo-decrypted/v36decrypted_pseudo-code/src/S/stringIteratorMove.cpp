//
// Group: stringIteratorMove
// Total functions: 1
//

//----- (00000000001B9464) ----------------------------------------------------
__int64 __fastcall stringIteratorMove(_DWORD *a1, int a2, int a3)
{
  int v3; // w8
  __int64 result; // x0
  signed int v5; // w8

  switch ( a3 )
  {
    case 0:
      v3 = a1[3];
      goto LABEL_7;
    case 1:
      v3 = a1[4];
      goto LABEL_7;
    case 2:
      v3 = a1[5];
      goto LABEL_7;
    case 3:
      goto LABEL_8;
    case 4:
      v3 = a1[2];
LABEL_7:
      a2 += v3;
LABEL_8:
      v5 = a1[3];
      if ( a2 >= v5 )
      {
        v5 = a1[5];
        if ( a2 <= v5 )
          v5 = a2;
      }
      a1[4] = v5;
      result = v5;
      break;
    default:
      result = 0xFFFFFFFFLL;
      break;
  }
  return result;
}

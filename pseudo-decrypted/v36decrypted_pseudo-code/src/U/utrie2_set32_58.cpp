//
// Group: utrie2_set32_58
// Total functions: 1
//

//----- (000000000023A298) ----------------------------------------------------
__int64 __fastcall _utrie2_set32_58(__int64 result, unsigned int a2, int a3, int *a4)
{
  char v5; // w21
  int v6; // w8
  _QWORD *v7; // x22

  if ( *a4 <= 0 )
  {
    v5 = a2;
    if ( a2 < 0x110000 )
    {
      result = *(result + 72);
      if ( result && (v7 = (result + 144128), !*(result + 144172)) )
      {
        result = getDataBlock(result, a2, 1);
        if ( (result & 0x80000000) == 0 )
        {
          *(*v7 + 4LL * (result + (v5 & 0x1F))) = a3;
          return result;
        }
        v6 = 7;
      }
      else
      {
        v6 = 30;
      }
    }
    else
    {
      v6 = 1;
    }
    *a4 = v6;
  }
  return result;
}

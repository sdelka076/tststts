//
// Group: utrie2_set32ForLeadSurrogateCodeUnit_58
// Total functions: 1
//

//----- (0000000000697BA4) ----------------------------------------------------
__int64 __fastcall _utrie2_set32ForLeadSurrogateCodeUnit_58(__int64 result, unsigned int a2, int a3, int *a4)
{
  char v5; // w21
  _QWORD *v6; // x22
  int v7; // w8

  if ( *a4 <= 0 )
  {
    v5 = a2;
    if ( a2 >> 10 == 54 )
    {
      result = *(result + 72);
      if ( result && (v6 = (result + 144128), !*(result + 144172)) )
      {
        result = getDataBlock(result, a2, 0);
        if ( (result & 0x80000000) == 0 )
        {
          *(*v6 + 4LL * (result + (v5 & 0x1F))) = a3;
          return result;
        }
        v7 = 7;
      }
      else
      {
        v7 = 30;
      }
    }
    else
    {
      v7 = 1;
    }
    *a4 = v7;
  }
  return result;
}

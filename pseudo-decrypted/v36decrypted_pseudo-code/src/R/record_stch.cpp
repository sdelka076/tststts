//
// Group: record_stch
// Total functions: 1
//

//----- (0000000000921660) ----------------------------------------------------
__int64 __fastcall record_stch(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  char *v4; // x9
  char v5; // w11

  if ( (*(*(result + 1064) + 40LL) & 2) != 0 )
  {
    v3 = *(a3 + 152);
    if ( v3 )
    {
      v4 = (*(a3 + 168) + 18LL);
      do
      {
        if ( (*(v4 - 6) & 0x40) != 0 )
        {
          if ( (*(v4 - 4) & 0x10) != 0 )
            v5 = 8;
          else
            v5 = *(v4 - 4) & 1 | 8;
          *v4 = v5;
          *(a3 + 100) |= 0x1000000u;
        }
        --v3;
        v4 += 20;
      }
      while ( v3 );
    }
  }
  return result;
}

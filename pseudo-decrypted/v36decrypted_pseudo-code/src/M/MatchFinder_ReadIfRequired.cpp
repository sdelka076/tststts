//
// Group: MatchFinder_ReadIfRequired
// Total functions: 1
//

//----- (000000000045FB78) ----------------------------------------------------
__int64 __fastcall _MatchFinder_ReadIfRequired(__int64 result)
{
  int v1; // w8
  int v2; // w9
  __int64 v3; // x19
  unsigned __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x9
  __int64 v7; // x11
  __int64 v8; // x12
  __int64 v9; // x1
  unsigned int v10; // w11
  __int64 v11; // [xsp+8h] [xbp-8h]

  if ( !*(result + 80) )
  {
    v1 = *(result + 16);
    v2 = *(result + 8);
    v3 = result;
    if ( *(result + 92) >= (v1 - v2) && !*(result + 136) )
    {
      if ( *(result + 100) )
      {
        v4 = *(result + 104);
        if ( v4 >= ~v1 )
          v5 = ~v1;
        else
          v5 = v4;
        v6 = v4 - v5;
        *(result + 104) = v6;
        *(result + 16) = v5 + v1;
        if ( !v6 )
LABEL_16:
          *(v3 + 80) = 1;
      }
      else
      {
        do
        {
          v7 = *(v3 + 64);
          v8 = *(v3 + 84);
          v9 = *v3 + (v1 - v2);
          v11 = v7 + v8 - v9;
          if ( v7 + v8 == v9 )
            break;
          result = (**(v3 + 72))();
          *(v3 + 136) = result;
          if ( result )
            break;
          if ( !v11 )
            goto LABEL_16;
          v2 = *(v3 + 8);
          v10 = *(v3 + 92);
          v1 = *(v3 + 16) + v11;
          *(v3 + 16) = v1;
        }
        while ( v1 - v2 <= v10 );
      }
    }
  }
  return result;
}

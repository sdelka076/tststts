//
// Group: utrie2_get32_58
// Total functions: 1
//

//----- (00000000005DA880) ----------------------------------------------------
__int64 __fastcall _utrie2_get32_58(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  unsigned int v3; // w9
  __int64 v4; // x8
  int v5; // w9
  int v6; // w9
  int v7; // w9
  int v9; // w10
  __int64 v10; // x9
  _QWORD *v11; // x8
  signed int v12; // w10
  int v13; // w9

  if ( a1[1] )
  {
    v2 = *a1;
    if ( a2 >> 11 <= 0x1A )
    {
      v3 = a2 >> 5;
LABEL_12:
      v7 = *(v2 + 2LL * v3);
      return *(v2 + 2LL * ((a2 & 0x1F) + 4 * v7));
    }
    if ( !WORD1(a2) )
    {
      if ( a2 >= 56320 )
        v6 = 0;
      else
        v6 = 320;
      v3 = v6 + (a2 >> 5);
      goto LABEL_12;
    }
    if ( a2 < 0x110000 )
    {
      if ( *(a1 + 11) > a2 )
      {
        v7 = *(v2 + 2 * (((a2 >> 5) & 0x3F) + *(v2 + 2LL * ((a2 >> 11) + 2080))));
        return *(v2 + 2LL * ((a2 & 0x1F) + 4 * v7));
      }
      return *(v2 + 2LL * *(a1 + 12));
    }
    else
    {
      return *(v2 + 2LL * (*(a1 + 6) + 128));
    }
  }
  else
  {
    v4 = a1[2];
    if ( v4 )
    {
      if ( a2 >> 11 > 0x1A )
      {
        if ( WORD1(a2) )
        {
          if ( WORD1(a2) > 0x10u )
            return *(v4 + 512);
          if ( *(a1 + 11) <= a2 )
            return *(v4 + 4LL * *(a1 + 12));
          v5 = *(*a1 + 2 * (((a2 >> 5) & 0x3F) + *(*a1 + 2LL * ((a2 >> 11) + 2080))));
        }
        else
        {
          if ( a2 >= 56320 )
            v9 = 0;
          else
            v9 = 320;
          v5 = *(*a1 + 2LL * (v9 + (a2 >> 5)));
        }
      }
      else
      {
        v5 = *(*a1 + 2LL * (a2 >> 5));
      }
      return *(v4 + 4LL * ((a2 & 0x1F) + 4 * v5));
    }
    if ( a2 < 0x110000 )
    {
      v10 = a1[9];
      v11 = (v10 + 144128);
      if ( *(v10 + 144168) <= a2 )
      {
        v13 = *(v10 + 144152) - 4;
      }
      else
      {
        if ( a2 >> 10 == 54 )
          v12 = (a2 >> 5) + 320;
        else
          v12 = *(v10 + 4LL * (a2 >> 11)) + ((a2 >> 5) & 0x3F);
        v13 = *(v10 + 4LL * v12 + 2176) + (a2 & 0x1F);
      }
      return *(*v11 + 4LL * v13);
    }
    else
    {
      return *(a1 + 10);
    }
  }
}

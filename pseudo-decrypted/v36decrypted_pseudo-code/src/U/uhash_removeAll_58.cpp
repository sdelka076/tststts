//
// Group: uhash_removeAll_58
// Total functions: 1
//

//----- (0000000000260D2C) ----------------------------------------------------
__int64 __fastcall _uhash_removeAll_58(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x22
  __int64 v3; // x9
  __int64 v4; // x23
  __int64 v5; // x24
  int v6; // w10
  __int64 (*v7)(void); // x8
  __int64 v8; // x20
  __int64 (__fastcall *v9)(__int64); // x8
  __int64 v10; // x8

  if ( *(result + 48) )
  {
    v1 = result;
    LODWORD(v2) = -1;
LABEL_3:
    v3 = 24LL * v2;
    v2 = v2;
    while ( ++v2 < *(v1 + 52) )
    {
      v4 = *v1;
      v5 = v3 + 24;
      v6 = *(*v1 + v3 + 24);
      v3 += 24;
      if ( (v6 & 0x80000000) == 0 )
      {
        if ( !(v4 + v5) )
          return result;
        --*(v1 + 48);
        v7 = *(v1 + 32);
        v8 = *(v4 + v5 + 8);
        if ( v7 )
        {
          result = *(v4 + v5 + 16);
          if ( result )
            result = v7();
        }
        if ( v8 )
        {
          v9 = *(v1 + 40);
          if ( v9 )
            result = v9(v8);
        }
        v10 = v4 + v5;
        *(v10 + 8) = 0;
        *(v10 + 16) = 0;
        *v10 = 0x80000000;
        goto LABEL_3;
      }
    }
  }
  return result;
}

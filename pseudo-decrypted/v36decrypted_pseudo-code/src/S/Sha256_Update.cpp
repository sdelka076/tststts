//
// Group: Sha256_Update
// Total functions: 1
//

//----- (00000000008D1A64) ----------------------------------------------------
void __fastcall _Sha256_Update(__int64 a1, char *a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v6; // x21
  unsigned int v7; // w8
  char v8; // t1
  __int64 v9; // x11

  if ( a3 )
  {
    v3 = *(a1 + 32);
    v6 = a3 - 1;
    v7 = v3 & 0x3F;
    while ( 1 )
    {
      v8 = *a2++;
      v9 = a1 + v7++;
      *(v9 + 40) = v8;
      *(a1 + 32) = v3 + 1;
      if ( v7 == 64 )
      {
        _Sha256_WriteByteBlock(a1);
        v7 = 0;
        if ( !v6 )
          return;
      }
      else if ( !v6 )
      {
        return;
      }
      v3 = *(a1 + 32);
      --v6;
    }
  }
}

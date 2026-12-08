//
// Group: record_pref
// Total functions: 1
//

//----- (000000000051F7B8) ----------------------------------------------------
void __fastcall record_pref(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // w8
  __int64 v4; // x9
  __int64 v5; // x14
  __int64 v6; // x13
  int v7; // w12
  int v8; // w15
  unsigned int v9; // w17
  unsigned int v10; // w16
  __int64 v11; // x14
  unsigned int v12; // w13
  unsigned int v13; // w15
  unsigned int v14; // w16
  _BYTE *v15; // x17
  unsigned int v16; // w0

  v3 = *(a3 + 152);
  if ( v3 )
  {
    v4 = *(a3 + 168);
    v5 = 0;
    v6 = 35;
    do
    {
      v7 = v5;
      if ( v3 - 1 == v5 )
        break;
      v8 = *(v4 + v6);
      ++v5;
      v6 += 20;
    }
    while ( *(v4 + 15) == v8 );
    v9 = 0;
    v10 = v7 + 1;
    v11 = *(a3 + 168);
    v12 = *(a3 + 152);
    do
    {
      v13 = v10;
      if ( v9 < v10 )
      {
        v14 = v9;
        v15 = (v4 + 12 + 20LL * v9);
        while ( (*v15 & 0x10) == 0 )
        {
          ++v14;
          v15 += 20;
          if ( v13 == v14 )
            goto LABEL_13;
        }
        *(v4 + 20LL * v14 + 18) = 22;
        v12 = *(a3 + 152);
        v11 = *(a3 + 168);
      }
LABEL_13:
      v16 = v13 + 1;
      do
      {
        v10 = v16;
        if ( v16 >= v12 )
          break;
        ++v16;
      }
      while ( *(v11 + 20LL * v13 + 15) == *(v11 + 20LL * v10 + 15) );
      v9 = v13;
    }
    while ( v13 < v3 );
  }
}
// 51F7F4: conditional instruction was optimized away because w8.4!=0

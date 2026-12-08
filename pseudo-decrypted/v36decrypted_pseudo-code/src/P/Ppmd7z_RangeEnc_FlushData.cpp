//
// Group: Ppmd7z_RangeEnc_FlushData
// Total functions: 1
//

//----- (00000000001A6424) ----------------------------------------------------
__int64 __fastcall _Ppmd7z_RangeEnc_FlushData(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x9
  __int64 v4; // x9
  int v5; // w10
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x9
  int v9; // w10
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x9
  int v13; // w10
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x9
  int v17; // w10
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x9

  v1 = *result;
  v2 = result;
  if ( HIDWORD(*result) || BYTE3(v1) != 255 )
  {
    for ( result = (**(result + 24))(); ; result = (**(v2 + 24))() )
    {
      v1 = *v2;
      v4 = *(v2 + 16) - 1LL;
      *(v2 + 16) = v4;
      if ( !v4 )
        break;
    }
    *(v2 + 12) = BYTE3(v1);
    v3 = 1;
  }
  else
  {
    v3 = *(result + 16) + 1LL;
  }
  v5 = v1 << 8;
  v6 = (v1 << 8) & 0xFFFFFF00LL;
  *(v2 + 16) = v3;
  *v2 = v6;
  if ( HIBYTE(v5) == 255 )
  {
    v8 = v3 + 1;
  }
  else
  {
    do
    {
      result = (**(v2 + 24))();
      v6 = *v2;
      v7 = *(v2 + 16) - 1LL;
      *(v2 + 16) = v7;
    }
    while ( v7 );
    *(v2 + 12) = BYTE3(v6);
    v8 = 1;
  }
  v9 = v6 << 8;
  v10 = (v6 << 8) & 0xFFFFFF00LL;
  *(v2 + 16) = v8;
  *v2 = v10;
  if ( HIBYTE(v9) == 255 )
  {
    v12 = v8 + 1;
  }
  else
  {
    do
    {
      result = (**(v2 + 24))();
      v10 = *v2;
      v11 = *(v2 + 16) - 1LL;
      *(v2 + 16) = v11;
    }
    while ( v11 );
    *(v2 + 12) = BYTE3(v10);
    v12 = 1;
  }
  v13 = v10 << 8;
  v14 = (v10 << 8) & 0xFFFFFF00LL;
  *(v2 + 16) = v12;
  *v2 = v14;
  if ( HIBYTE(v13) == 255 )
  {
    v16 = v12 + 1;
  }
  else
  {
    do
    {
      result = (**(v2 + 24))();
      v14 = *v2;
      v15 = *(v2 + 16) - 1LL;
      *(v2 + 16) = v15;
    }
    while ( v15 );
    *(v2 + 12) = BYTE3(v14);
    v16 = 1;
  }
  v17 = v14 << 8;
  v18 = (v14 << 8) & 0xFFFFFF00LL;
  *(v2 + 16) = v16;
  *v2 = v18;
  if ( HIBYTE(v17) == 255 )
  {
    v20 = v16 + 1;
  }
  else
  {
    do
    {
      result = (**(v2 + 24))();
      v18 = *v2;
      v19 = *(v2 + 16) - 1LL;
      *(v2 + 16) = v19;
    }
    while ( v19 );
    *(v2 + 12) = BYTE3(v18);
    v20 = 1;
  }
  *(v2 + 16) = v20;
  *v2 = (v18 << 8);
  return result;
}

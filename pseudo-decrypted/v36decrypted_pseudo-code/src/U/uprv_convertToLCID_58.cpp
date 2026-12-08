//
// Group: uprv_convertToLCID_58
// Total functions: 1
//

//----- (00000000003FD668) ----------------------------------------------------
__int64 __fastcall _uprv_convertToLCID_58(const char *a1, char *a2, int *a3)
{
  unsigned int v3; // w21
  unsigned int v8; // w24
  unsigned int v9; // w25
  int v10; // w26
  unsigned int v11; // w8
  int v12; // w0
  unsigned int v13; // w8
  __int64 v14; // x22
  unsigned int HostID; // w0
  int v16; // w8
  int v17; // [xsp+Ch] [xbp-44h] BYREF

  v3 = 0;
  if ( a1 && a2 )
  {
    if ( __strlen(a1) >= 2 && __strlen(a2) >= 2 )
    {
      v8 = 0;
      v9 = 0;
      v10 = 141;
      do
      {
        v11 = v8;
        v8 = (v9 + v10) >> 1;
        if ( v8 == v11 )
          break;
        v12 = __strcmp(a1, *(*(&gPosixIDmap + 2 * v8 + 1) + 8LL));
        v13 = (v9 + v10) >> 1;
        if ( (v12 & 0x80000000) == 0 )
        {
          v13 = v10;
          v9 = (v9 + v10) >> 1;
          if ( !v12 )
            return _getHostID(&gPosixIDmap + 4 * v8, a2, a3);
        }
        v10 = v13;
      }
      while ( v13 > v9 );
      v14 = 0;
      v3 = -1;
      do
      {
        v17 = 0;
        HostID = _getHostID((&gPosixIDmap + v14), a2, &v17);
        if ( v17 == -128 )
        {
          v3 = HostID;
        }
        else if ( !v17 )
        {
          return HostID;
        }
        v14 += 16;
      }
      while ( v14 != 2256 );
      if ( v3 == -1 )
      {
        v3 = 0;
        v16 = 1;
      }
      else
      {
        v16 = -128;
      }
      *a3 = v16;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}

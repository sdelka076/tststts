//
// Group: inflateSync
// Total functions: 1
//

//----- (00000000001A7584) ----------------------------------------------------
__int64 __fastcall _inflateSync(__int64 *a1)
{
  __int64 v1; // x9
  int v2; // w8
  unsigned int v3; // w12
  unsigned int v4; // w8
  unsigned int v6; // w8
  int v7; // w8
  __int64 v8; // x11
  char v9; // w10
  unsigned __int64 v10; // x12
  unsigned __int64 v11; // x10
  unsigned int *v12; // x11
  unsigned __int64 v13; // x12
  int v14; // w17
  __int64 v15; // x10
  unsigned __int64 v16; // x11
  int v17; // w16
  bool v18; // zf
  int v19; // w8
  __int64 v20; // x13
  __int64 v21; // x10
  __int64 v22; // x11
  int v23; // w8
  _BYTE v24[4]; // [xsp+Ch] [xbp-4h]

  if ( a1 && a1[8] && a1[9] && (v1 = a1[7]) != 0 && *v1 == a1 && (v2 = *(v1 + 8), (v2 - 16180) <= 0x1F) )
  {
    v3 = *(a1 + 2);
    if ( v3 || *(v1 + 88) >= 8u )
    {
      if ( v2 == 16211 )
      {
        v6 = *(v1 + 140);
      }
      else
      {
        v7 = *(v1 + 88);
        v8 = *(v1 + 80);
        *(v1 + 8) = 16211;
        v9 = v7 & 7;
        v6 = v7 & 0xFFFFFFF8;
        v10 = v8 << v9;
        *(v1 + 80) = v8 << v9;
        *(v1 + 88) = v6;
        if ( v6 )
        {
          v11 = 0;
          do
          {
            v24[v11++] = v10;
            v6 -= 8;
            v10 >>= 8;
          }
          while ( v6 );
          *(v1 + 140) = 0;
          v12 = (v1 + 140);
          *(v1 + 80) = v10;
          *(v1 + 88) = 0;
          if ( v11 )
          {
            v13 = 0;
            v6 = 0;
            do
            {
              if ( v6 >= 2 )
                v14 = 255;
              else
                v14 = 0;
              if ( v14 == v24[v13] )
              {
                ++v6;
              }
              else
              {
                v6 = 4 - v6;
                if ( v24[v13] )
                  v6 = 0;
              }
              ++v13;
            }
            while ( v13 < v11 && v6 < 4 );
          }
          else
          {
            v6 = 0;
          }
        }
        else
        {
          *(v1 + 140) = 0;
          v12 = (v1 + 140);
        }
        *v12 = v6;
        v3 = *(a1 + 2);
      }
      v15 = *a1;
      LODWORD(v16) = 0;
      if ( v3 && v6 <= 3 )
      {
        v16 = 0;
        do
        {
          if ( v6 >= 2 )
            v17 = 255;
          else
            v17 = 0;
          if ( v17 == *(v15 + v16) )
          {
            ++v6;
          }
          else
          {
            v6 = 4 - v6;
            if ( *(v15 + v16) )
              v6 = 0;
          }
          ++v16;
        }
        while ( v16 < v3 && v6 < 4 );
      }
      *(v1 + 140) = v6;
      v18 = v6 == 4;
      v19 = *(a1 + 2);
      v20 = a1[2];
      *a1 = v15 + v16;
      v21 = v20 + v16;
      *(a1 + 2) = v19 - v16;
      a1[2] = v21;
      if ( v18 )
      {
        v22 = a1[5];
        *(v1 + 60) = 0;
        *(v1 + 64) = 0;
        *(v1 + 40) = 0;
        a1[2] = 0;
        a1[5] = 0;
        a1[6] = 0;
        v23 = *(v1 + 16);
        if ( v23 )
          a1[12] = v23 & 1;
        *(v1 + 28) = 0x8000;
        *(v1 + 144) = v1 + 1368;
        *(v1 + 104) = v1 + 1368;
        *(v1 + 112) = v1 + 1368;
        *(v1 + 7144) = 0xFFFFFFFF00000001LL;
        v4 = 0;
        *(v1 + 20) = 0;
        *(v1 + 48) = 0;
        *(v1 + 80) = 0;
        *(v1 + 88) = 0;
        a1[2] = v21;
        a1[5] = v22;
        *(v1 + 8) = &unk_3F3F;
      }
      else
      {
        return -3;
      }
    }
    else
    {
      return -5;
    }
  }
  else
  {
    return -2;
  }
  return v4;
}

//
// Group: FSE_writeNCount_generic
// Total functions: 1
//

//----- (0000000000B89E9C) ----------------------------------------------------
size_t __fastcall _FSE_writeNCount_generic(
        void *header,
        size_t headerBufferSize,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog,
        unsigned int writeIsSafe)
{
  size_t v6; // x8
  unsigned int v7; // w12
  int v8; // w16
  _BOOL4 v9; // w3
  unsigned int v10; // w6
  unsigned int v11; // w10
  unsigned int v12; // w14
  int i; // w9
  char *v14; // x11
  int v15; // w13
  char *v16; // x8
  unsigned int v17; // w1
  unsigned int v18; // w3
  unsigned int v19; // w10
  bool v20; // cf
  unsigned int v21; // w6
  unsigned int v22; // w3
  int v23; // w3
  int v24; // w4
  int v25; // w6
  int v26; // w3
  int v27; // w6
  _BOOL4 v28; // w4
  unsigned int v29; // w4
  int v31; // w11
  int v32; // w9

  v6 = -1;
  if ( tableLog != 31 )
  {
    v7 = maxSymbolValue + 1;
    if ( maxSymbolValue != -1 )
    {
      v8 = 1 << tableLog;
      v9 = 0;
      v10 = 0;
      v11 = tableLog - 5;
      v12 = tableLog + 1;
      i = 4;
      v14 = header + headerBufferSize - 2;
      v15 = (1 << tableLog) + 1;
      v16 = header;
      do
      {
        if ( v9 )
        {
          v17 = v10;
          if ( v10 < v7 )
          {
            v17 = v10;
            do
            {
              if ( normalizedCounter[v17] )
                break;
              ++v17;
            }
            while ( v17 < v7 );
          }
          if ( v17 == v7 )
            break;
          if ( v17 >= v10 + 24 )
          {
            while ( writeIsSafe || v16 <= v14 )
            {
              v19 = v11 + (0xFFFF << i);
              v18 = v10 + 24;
              *v16 = v19;
              v20 = v17 >= v10 + 48;
              v16[1] = BYTE1(v19);
              v16 += 2;
              v11 = HIWORD(v19);
              v10 += 24;
              if ( !v20 )
                goto LABEL_16;
            }
            return -70;
          }
          v18 = v10;
LABEL_16:
          if ( v17 >= v18 + 3 )
          {
            do
            {
              v21 = v18 + 6;
              v18 += 3;
              v11 += 3 << i;
              i += 2;
            }
            while ( v17 >= v21 );
          }
          v11 += (v17 - v18) << i;
          if ( i + 2 < 17 )
          {
            i += 2;
          }
          else
          {
            if ( !writeIsSafe && v16 > v14 )
              return -70;
            v22 = v11 >> 8;
            *v16 = v11;
            v11 >>= 16;
            v16[1] = v22;
            v16 += 2;
            i -= 14;
          }
        }
        else
        {
          v17 = v10;
        }
        v23 = normalizedCounter[v17];
        v24 = ~v15 + 2 * v8;
        v25 = v23 + 1;
        if ( v23 < 0 )
          v23 = -v23;
        v15 -= v23;
        if ( v25 >= v8 )
          v26 = v24;
        else
          v26 = 0;
        v27 = v26 + v25;
        v28 = v27 < v24;
        v9 = v27 == 1;
        if ( v15 < 1 )
          return -1;
        v11 += v27 << i;
        for ( i = i + v12 - v28; v15 < v8; --v12 )
          v8 >>= 1;
        if ( i >= 17 )
        {
          if ( !writeIsSafe && v16 > v14 )
            return -70;
          v29 = v11 >> 8;
          *v16 = v11;
          v11 >>= 16;
          v16[1] = v29;
          v16 += 2;
          i -= 16;
        }
        if ( v15 < 2 )
          break;
        v10 = v17 + 1;
      }
      while ( v17 + 1 < v7 );
      if ( v15 != 1 )
        return -1;
      if ( !writeIsSafe && v16 > v14 )
        return -70;
      v31 = i + 7;
      v32 = i + 14;
      if ( v31 >= 0 )
        v32 = v31;
      *v16 = v11;
      return &v16[v32 >> 3] - header;
    }
  }
  return v6;
}

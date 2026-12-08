//
// Group: x86_Convert
// Total functions: 1
//

//----- (0000000000245D70) ----------------------------------------------------
unsigned __int64 __fastcall _x86_Convert(unsigned __int64 a1, unsigned __int64 a2, int a3, int *a4, int a5)
{
  unsigned __int64 result; // x0
  unsigned __int64 v6; // x8
  __int64 v7; // x9
  int v8; // w10
  __int64 v9; // x11
  unsigned __int64 v10; // x16
  __int64 v11; // x17
  _BYTE *v12; // x16
  _BYTE *v13; // x11
  bool v14; // cf
  unsigned __int64 v15; // x17
  int v16; // w17
  unsigned int v17; // w17
  char v18; // w2
  __int64 v19; // x16
  __int64 v20; // x16
  _BYTE *v21; // x16
  unsigned __int64 v22; // x17
  int v23; // w17
  unsigned int v24; // w17
  char v25; // w2

  if ( a2 < 5 )
    return 0;
  v6 = a1 + a2 - 4;
  LODWORD(v7) = *a4 & 7;
  if ( v6 > a1 )
  {
    v8 = a3 + 5;
    v9 = -1;
    v10 = a1;
    if ( a5 )
    {
      while ( 1 )
      {
        v11 = v9;
        v12 = (v10 + 4);
        while ( (*(v12 - 4) & 0xFE) != 0xE8 )
        {
          v13 = v12 + 1;
          v14 = (v12 - 3) >= v6;
          ++v12;
          if ( v14 )
            goto LABEL_49;
        }
        v9 = &v12[-a1 - 4];
        v15 = v9 - v11;
        if ( v15 <= 3 )
        {
          v7 = (v7 << (v15 - 1)) & 7LL;
          if ( v7 && (((0x17uLL >> v7) & 1) == 0 || v12[-kMaskToBitNumber[v7]] == 255 || !v12[-kMaskToBitNumber[v7]]) )
            goto LABEL_24;
        }
        else
        {
          LODWORD(v7) = 0;
        }
        v16 = *v12;
        if ( v16 == 255 || !*v12 )
        {
          v17 = ((v16 << 24) | (*(v12 - 1) << 16) | (*(v12 - 2) << 8) | *(v12 - 3)) + v8 + v9;
          if ( v7 )
          {
            while ( 1 )
            {
              v18 = 24 - 8 * kMaskToBitNumber[v7];
              if ( (v17 >> v18) != 255 )
              {
                if ( (v17 >> v18) )
                  break;
              }
              v17 = (v17 ^ ~(-1 << (-8 * kMaskToBitNumber[v7]))) + v8 + v9;
            }
          }
          *(v12 - 3) = v17;
          *(v12 - 1) = BYTE2(v17);
          *(v12 - 2) = BYTE1(v17);
          *v12 = -(HIBYTE(v17) & 1);
          v19 = 5;
          goto LABEL_25;
        }
LABEL_24:
        v19 = 1;
        LODWORD(v7) = (2 * (v7 & 3)) | 1;
LABEL_25:
        v10 = a1 + v9 + v19;
        if ( v10 >= v6 )
          goto LABEL_50;
      }
    }
    while ( 2 )
    {
      v11 = v9;
      v21 = (v10 + 4);
      while ( (*(v21 - 4) & 0xFE) != 0xE8 )
      {
        v13 = v21 + 1;
        v14 = (v21 - 3) >= v6;
        ++v21;
        if ( v14 )
        {
LABEL_49:
          v10 = (v13 - 4);
          v9 = v11;
          goto LABEL_50;
        }
      }
      v9 = &v21[-a1 - 4];
      v22 = v9 - v11;
      if ( v22 <= 3 )
      {
        v7 = (v7 << (v22 - 1)) & 7LL;
        if ( v7 && (((0x17uLL >> v7) & 1) == 0 || v21[-kMaskToBitNumber[v7]] == 255 || !v21[-kMaskToBitNumber[v7]]) )
          break;
      }
      else
      {
        LODWORD(v7) = 0;
      }
      v23 = *v21;
      if ( v23 == 255 || !*v21 )
      {
        v24 = ((v23 << 24) | (*(v21 - 1) << 16) | (*(v21 - 2) << 8) | *(v21 - 3)) - (v8 + v9);
        if ( v7 )
        {
          while ( 1 )
          {
            v25 = 24 - 8 * kMaskToBitNumber[v7];
            if ( (v24 >> v25) != 255 )
            {
              if ( (v24 >> v25) )
                break;
            }
            v24 = (v24 ^ ~(-1 << (-8 * kMaskToBitNumber[v7]))) - (v8 + v9);
          }
        }
        *(v21 - 3) = v24;
        *(v21 - 1) = BYTE2(v24);
        *(v21 - 2) = BYTE1(v24);
        *v21 = -(HIBYTE(v24) & 1);
        v20 = 5;
LABEL_29:
        v10 = a1 + v9 + v20;
        if ( v10 >= v6 )
          goto LABEL_50;
        continue;
      }
      break;
    }
    v20 = 1;
    LODWORD(v7) = (2 * (v7 & 3)) | 1;
    goto LABEL_29;
  }
  v9 = -1;
  v10 = a1;
LABEL_50:
  result = v10 - a1;
  if ( result - v9 <= 3 )
    *a4 = (v7 << (result - v9 - 1)) & 7;
  else
    *a4 = 0;
  return result;
}
// DF39A1: using guessed type unsigned __int8 kMaskToBitNumber[8];

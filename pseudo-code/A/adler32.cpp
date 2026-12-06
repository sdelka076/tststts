//
// Group: adler32
// Total functions: 1
//

//----- (0000000000AD9F38) ----------------------------------------------------
uLong __fastcall _adler32(uLong adler, const Bytef *buf, uInt len)
{
  unsigned __int64 v3; // x13
  unsigned __int64 v4; // x12
  signed int v5; // w15
  int v6; // w14
  uInt v7; // w11
  const Bytef *v8; // x17
  __int64 v9; // x13
  __int64 v10; // x12
  __int64 v11; // x13
  __int64 v12; // x12
  __int64 v13; // x13
  __int64 v14; // x12
  __int64 v15; // x13
  __int64 v16; // x12
  __int64 v17; // x13
  __int64 v18; // x12
  __int64 v19; // x13
  __int64 v20; // x12
  __int64 v21; // x13
  __int64 v22; // x12
  __int64 v23; // x13
  __int64 v24; // x12
  __int64 v25; // x13
  __int64 v26; // x12
  __int64 v27; // x13
  __int64 v28; // x12
  __int64 v29; // x13
  __int64 v30; // x12
  __int64 v31; // x13
  __int64 v32; // x12
  __int64 v33; // x13
  __int64 v34; // x12
  __int64 v35; // x13
  __int64 v36; // x12
  __int64 v37; // x13
  __int64 v38; // x0
  __int64 v39; // x12
  __int64 v40; // x14
  const Bytef *v41; // x15
  unsigned int v42; // t1

  if ( !buf )
    return 1;
  v3 = adler;
  v4 = WORD1(adler);
  if ( len )
  {
    do
    {
      if ( len >> 4 >= 0x15B )
        v5 = 5552;
      else
        v5 = len;
      v6 = v5 - 16;
      v7 = len - v5;
      if ( v5 < 16 )
        goto LABEL_12;
      v8 = buf;
      do
      {
        v5 -= 16;
        v9 = v3 + *v8;
        v10 = v9 + v4;
        v11 = v9 + v8[1];
        v12 = v10 + v11;
        v13 = v11 + v8[2];
        v14 = v12 + v13;
        v15 = v13 + v8[3];
        v16 = v14 + v15;
        v17 = v15 + v8[4];
        v18 = v16 + v17;
        v19 = v17 + v8[5];
        v20 = v18 + v19;
        v21 = v19 + v8[6];
        v22 = v20 + v21;
        v23 = v21 + v8[7];
        v24 = v22 + v23;
        v25 = v23 + v8[8];
        v26 = v24 + v25;
        v27 = v25 + v8[9];
        v28 = v26 + v27;
        v29 = v27 + v8[10];
        v30 = v28 + v29;
        v31 = v29 + v8[11];
        v32 = v30 + v31;
        v33 = v31 + v8[12];
        v34 = v32 + v33;
        v35 = v33 + v8[13];
        v36 = v34 + v35;
        v37 = v35 + v8[14];
        v38 = v8[15];
        v39 = v36 + v37;
        v8 += 16;
        v3 = v37 + v38;
        v4 = v39 + v3;
      }
      while ( v5 > 15 );
      len = v6 & 0xF;
      buf += (v6 & 0xFFFFFFF0) + 16;
      if ( (v6 & 0xF) != 0 )
      {
LABEL_12:
        v40 = len - 1;
        v41 = buf;
        do
        {
          v42 = *v41++;
          --len;
          v3 += v42;
          v4 += v3;
        }
        while ( len );
        buf += v40 + 1;
      }
      v3 %= 0xFFF1u;
      v4 %= 0xFFF1u;
      len = v7;
    }
    while ( v7 );
  }
  return v3 | (v4 << 16);
}

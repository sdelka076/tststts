//
// Group: readTileshort
// Total functions: 1
//

//----- (0000000000993430) ----------------------------------------------------
__int64 __fastcall readTile<short>(__int64 result, int a2, int a3, int a4, char a5, int a6, __int64 a7)
{
  __int64 v7; // x28
  int v8; // w8
  int v9; // w20
  int v10; // w8
  int v11; // w19
  int v12; // w22
  int v13; // w9
  int v14; // w23
  int v15; // w19
  int v16; // w21
  char *v17; // x24
  _WORD *v18; // x25
  int v19; // w8
  int v20; // w22
  size_t v21; // x26
  __int64 v22; // x27
  int v23; // w8
  int v24; // w19
  int v25; // w22
  int v26; // w9
  int v27; // w27
  int v28; // w23
  int v29; // w21
  char *v30; // x24
  _WORD *v31; // x25
  int v32; // w8
  int v33; // w22
  size_t v34; // x26
  __int64 v35; // x19
  int v37; // [xsp+4h] [xbp-109Ch]
  int v38; // [xsp+8h] [xbp-1098h]
  int v40; // [xsp+10h] [xbp-1090h]
  int v41; // [xsp+14h] [xbp-108Ch]
  int v42; // [xsp+18h] [xbp-1088h]
  _QWORD *v43; // [xsp+20h] [xbp-1080h]
  bool v44; // [xsp+28h] [xbp-1078h]
  int v45; // [xsp+2Ch] [xbp-1074h]
  int v46; // [xsp+2Ch] [xbp-1074h]
  int v47; // [xsp+30h] [xbp-1070h]
  int v48; // [xsp+30h] [xbp-1070h]
  int v49; // [xsp+34h] [xbp-106Ch]
  int v50; // [xsp+34h] [xbp-106Ch]
  int v51; // [xsp+38h] [xbp-1068h]
  int v52; // [xsp+38h] [xbp-1068h]
  int v53; // [xsp+3Ch] [xbp-1064h]
  int v54; // [xsp+3Ch] [xbp-1064h]
  _WORD ptr[2052]; // [xsp+48h] [xbp-1058h] BYREF

  v43 = result;
  if ( a4 >= 1 )
  {
    v38 = a6 + a4;
    v41 = 0;
    v37 = 32 * a2;
    v7 = 2LL * a2;
    v42 = a2;
    do
    {
      v8 = a3;
      v40 = a6 + 32;
      if ( a6 + 32 <= a3 )
        v8 = a6 + 32;
      if ( a2 >= 1 )
      {
        v9 = v8 - a6;
        v44 = v8 - a6 < 1;
        if ( (a5 & 1) != 0 )
        {
          v10 = 0;
          v47 = v41;
          do
          {
            v11 = a2 - v10;
            v45 = v10;
            if ( a2 - v10 >= 64 )
              v12 = 64;
            else
              v12 = a2 - v10;
            result = SupercellSWF::readCompressedShortArray(v43, v12 * v9, ptr);
            if ( v11 >= 1 && !v44 )
            {
              v14 = v45;
              v13 = v47;
              v15 = 0;
              v49 = v12 + v45;
              do
              {
                v51 = v13;
                v53 = v12;
                v16 = 0;
                v17 = (a7 + 2LL * v13);
                v18 = &ptr[v15];
                if ( v12 >= 32 )
                  v19 = 32;
                else
                  v19 = v12;
                v20 = v19;
                v21 = 2 * v19;
                v22 = 2LL * v19;
                do
                {
                  result = __memcpy(v17, v18, v21);
                  ++v16;
                  v15 += v20;
                  v18 = (v18 + v22);
                  v17 += v7;
                }
                while ( v16 < v9 );
                v14 += 32;
                v12 = v53 - v20;
                v13 = v51 + 32;
              }
              while ( v14 < v49 );
            }
            a2 = v42;
            v10 = v45 + 64;
            v47 += 64;
          }
          while ( v45 + 64 < v42 );
        }
        else
        {
          v23 = 0;
          v48 = v41;
          do
          {
            v24 = a2 - v23;
            v46 = v23;
            if ( a2 - v23 >= 64 )
              v25 = 64;
            else
              v25 = a2 - v23;
            result = SupercellSWF::readShortArray(v43, v25 * v9, ptr);
            if ( v24 >= 1 && !v44 )
            {
              v27 = v46;
              v26 = v48;
              v28 = 0;
              v50 = v25 + v46;
              do
              {
                v52 = v26;
                v54 = v25;
                v29 = 0;
                v30 = (a7 + 2LL * v26);
                v31 = &ptr[v28];
                if ( v25 >= 32 )
                  v32 = 32;
                else
                  v32 = v25;
                v33 = v32;
                v34 = 2 * v32;
                v35 = 2LL * v32;
                do
                {
                  result = __memcpy(v30, v31, v34);
                  ++v29;
                  v28 += v33;
                  v31 = (v31 + v35);
                  v30 += v7;
                }
                while ( v29 < v9 );
                v27 += 32;
                v25 = v54 - v33;
                v26 = v52 + 32;
              }
              while ( v27 < v50 );
            }
            a2 = v42;
            v23 = v46 + 64;
            v48 += 64;
          }
          while ( v46 + 64 < v42 );
        }
      }
      a6 = v40;
      v41 += v37;
    }
    while ( v40 < v38 );
  }
  return result;
}

//
// Group: ZlibHelper
// Total functions: 2
//

//----- (0000000000437734) ----------------------------------------------------
__int64 __fastcall ZlibHelper::compressInMySQLFormat(__int64 a1, int a2, __int64 *a3)
{
  int v3; // w8
  int v4; // w8
  unsigned __int64 v5; // x23
  void *v9; // x21
  int v10; // w0
  int v11; // w22
  char *v12; // x0
  size_t v13; // x23
  unsigned int v14; // w22
  __int64 v15; // x24
  int v17; // [xsp+0h] [xbp-50h]
  _QWORD v18[2]; // [xsp+8h] [xbp-48h] BYREF
  size_t v19; // [xsp+18h] [xbp-38h] BYREF

  v3 = a2 + 0x3FFF;
  if ( a2 + 0x3FFF < 0 )
    v3 = a2 + 32766;
  v4 = 5 * (v3 >> 14);
  if ( (a2 + 32766) < 0x7FFF )
    v4 = 5;
  v5 = a2 + v4 + 6;
  v9 = ___Znam(v5);
  v19 = v5;
  v10 = _compress(v9, &v19, a1, a2);
  if ( v10 )
  {
    v11 = v10;
    ___ZdaPv(v9);
    if ( v11 == -5 )
    {
      v12 = "[compressInMySQLFormat] Not enough room in the output buffer";
    }
    else
    {
      if ( v11 != -4 )
      {
        String::format(v18, "[compressInMySQLFormat] Unknown error in compress. Result: %d", v17);
        Debugger::error(v18);
        String::~String(v18);
        return -1;
      }
      v12 = "[compressInMySQLFormat] Not enough memory for compressing data";
    }
    Debugger::error(v12);
    return -1;
  }
  v13 = v19;
  v14 = v19 + 4;
  v15 = ___Znam(v19 + 4);
  *v15 = a2;
  *(v15 + 2) = BYTE2(a2);
  *(v15 + 3) = HIBYTE(a2) & 0x3F;
  __memcpy((v15 + 4), v9, v13);
  ___ZdaPv(v9);
  *a3 = v15;
  return v14;
}
// 437850: variable 'v17' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008DC644) ----------------------------------------------------
__int64 __fastcall ZlibHelper::decompressInMySQLFormat(unsigned __int8 *a1, int a2, _QWORD *a3, char a4)
{
  __int64 v4; // x23
  size_t v5; // x22
  _BYTE *v9; // x24
  char *v10; // x0
  int v12; // [xsp+0h] [xbp-50h]
  _QWORD v13[2]; // [xsp+8h] [xbp-48h] BYREF
  size_t v14; // [xsp+18h] [xbp-38h] BYREF

  v4 = (a1 + 4);
  v5 = *a1 | (a1[1] << 8) | (a1[2] << 16) | (a1[3] << 24);
  v14 = v5;
  v9 = ___Znam(v5);
  *a3 = v9;
  __memset(v9, 0, v5);
  switch ( _uncompress(v9, &v14, v4, a2 - 4) )
  {
    case 0xFFFFFFFB:
      if ( (a4 & 1) != 0 )
        return 0xFFFFFFFFLL;
      v10 = "[decompressInMySQLFormat] Not enough room in output buffer";
      break;
    case 0xFFFFFFFC:
      if ( (a4 & 1) != 0 )
        return 0xFFFFFFFFLL;
      v10 = "[decompressInMySQLFormat] Not enough memory uncompressing data";
      break;
    case 0xFFFFFFFD:
      if ( (a4 & 1) != 0 )
        return 0xFFFFFFFFLL;
      v10 = "[decompressInMySQLFormat] Input data is corrupted or incomplete";
      break;
    case 0u:
      return v14;
    default:
      if ( (a4 & 1) == 0 )
      {
        String::format(v13, "[decompressInMySQLFormat] Unknown error in uncompress. Result: %d", v12);
        Debugger::error(v13);
        String::~String(v13);
      }
      return 0xFFFFFFFFLL;
  }
  Debugger::error(v10);
  return 0xFFFFFFFFLL;
}
// 8DC73C: variable 'v12' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

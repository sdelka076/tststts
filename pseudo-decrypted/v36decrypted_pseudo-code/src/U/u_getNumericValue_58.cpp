//
// Group: u_getNumericValue_58
// Total functions: 1
//

//----- (0000000000632324) ----------------------------------------------------
double __fastcall _u_getNumericValue_58(unsigned int a1)
{
  int v1; // w9
  int v2; // w9
  __int64 v3; // x9
  unsigned __int64 v4; // x9
  double result; // d0
  unsigned __int64 v6; // x8
  int v7; // w9
  int v8; // w8
  int v9; // w9
  char v10; // w8
  double v11; // x8
  int v12; // w8

  if ( a1 >> 11 > 0x1A )
  {
    if ( HIWORD(a1) )
    {
      if ( HIWORD(a1) > 0x10u )
      {
        v3 = 4536;
        goto LABEL_12;
      }
      v1 = ((a1 >> 5) & 0x3F) + propsTrie_index[(a1 >> 11) + 2080];
    }
    else
    {
      if ( a1 >= 56320 )
        v2 = 0;
      else
        v2 = 320;
      v1 = v2 + (a1 >> 5);
    }
  }
  else
  {
    v1 = a1 >> 5;
  }
  v3 = (a1 & 0x1F) + 4LL * propsTrie_index[v1];
LABEL_12:
  v4 = propsTrie_index[v3];
  result = -123456789.0;
  v6 = v4 >> 6;
  if ( !(v4 >> 6) )
    return result;
  if ( v4 <= 0x2BF )
    return (v6 - 1);
  if ( v4 <= 0x53F )
    return (v6 - 11);
  if ( v4 >> 10 <= 0xA )
    return (v6 - 21);
  if ( v4 >> 11 <= 0xE )
  {
    v7 = (v6 >> 4) - 12;
    v8 = (v6 & 0xF) + 1;
    return v7 / v8;
  }
  if ( v4 >> 14 > 2 )
  {
    if ( v4 >> 8 <= 0xC8 )
      return (((v6 >> 2) - 191)
            * *&switch_table_u_getNumericValue_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15600[4 * (v4 >> 6)]);
    if ( v4 >> 8 <= 0xCE )
    {
      v12 = v6 - 804;
      v7 = (2 * (v12 & 3)) | 1;
      v8 = 20 << (v12 >> 2);
      return v7 / v8;
    }
  }
  else
  {
    v9 = (v6 & 0x1F) + 2;
    result = ((v6 >> 5) - 14);
    if ( v9 >= 4 )
    {
      v10 = v6 + 2;
      do
      {
        v9 -= 4;
        result = result * 10000.0;
      }
      while ( v9 > 3 );
      v9 = v10 & 3;
    }
    switch ( v9 )
    {
      case 1:
        return result * 10.0;
      case 2:
        v11 = 100.0;
        return result * v11;
      case 3:
        v11 = 1000.0;
        return result * v11;
    }
  }
  return result;
}
// 11E3CFA: using guessed type unsigned __int16 propsTrie_index[4408];

//
// Group: png_convert_to_rfc1123_buffer
// Total functions: 2
//

//----- (000000000017F270) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_convert_to_rfc1123_buffer(char *out, png_const_timep ptime)
{
  return _png_convert_to_rfc1123_buffer(out, ptime);
}

//----- (0000000000AE8B44) ----------------------------------------------------
int __fastcall _png_convert_to_rfc1123_buffer(char *out, png_const_timep ptime)
{
  png_alloc_size_t day; // x3
  char *v4; // x19
  const char *v5; // x0
  size_t v6; // x0
  size_t v7; // x2
  size_t v8; // x0
  size_t v9; // x22
  const char *v10; // x0
  size_t v11; // x0
  size_t v12; // x22
  const char *v13; // x0
  size_t v14; // x0
  size_t v15; // x22
  const char *v16; // x0
  size_t v17; // x0
  size_t v18; // x22
  const char *v19; // x0
  size_t v20; // x0
  char v22[5]; // [xsp+0h] [xbp-40h] BYREF
  char v23[3]; // [xsp+5h] [xbp-3Bh] BYREF
  __int64 v24; // [xsp+8h] [xbp-38h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( out )
  {
    if ( ptime->year >> 4 <= 0x270u
      && ptime->month - 1 <= 0xB
      && (day = ptime->day, (day - 1) <= 0x1Eu)
      && ptime->hour <= 0x17u
      && ptime->minute <= 0x3Bu
      && ptime->second <= 0x3Cu )
    {
      v4 = out;
      v5 = __png_format_number(v22, v23, 1, day);
      v6 = __png_safecat(v4, 0x1Du, 0, v5);
      v7 = v6;
      if ( v6 <= 0x1B )
      {
        v4[v6] = 32;
        v7 = v6 + 1;
      }
      v8 = __png_safecat(v4, 0x1Du, v7, &png_convert_to_rfc1123_buffer_short_months[4 * ptime->month - 4]);
      v9 = v8;
      if ( v8 <= 0x1B )
      {
        v4[v8] = 32;
        v9 = v8 + 1;
      }
      v10 = __png_format_number(v22, v23, 1, ptime->year);
      v11 = __png_safecat(v4, 0x1Du, v9, v10);
      v12 = v11;
      if ( v11 <= 0x1B )
      {
        v4[v11] = 32;
        v12 = v11 + 1;
      }
      v13 = __png_format_number(v22, v23, 2, ptime->hour);
      v14 = __png_safecat(v4, 0x1Du, v12, v13);
      v15 = v14;
      if ( v14 <= 0x1B )
      {
        v4[v14] = 58;
        v15 = v14 + 1;
      }
      v16 = __png_format_number(v22, v23, 2, ptime->minute);
      v17 = __png_safecat(v4, 0x1Du, v15, v16);
      v18 = v17;
      if ( v17 <= 0x1B )
      {
        v4[v17] = 58;
        v18 = v17 + 1;
      }
      v19 = __png_format_number(v22, v23, 2, ptime->second);
      v20 = __png_safecat(v4, 0x1Du, v18, v19);
      __png_safecat(v4, 0x1Du, v20, " +0000");
      LODWORD(out) = 1;
    }
    else
    {
      LODWORD(out) = 0;
    }
  }
  return out;
}

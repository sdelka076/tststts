//
// Group: png_icc_profile_error
// Total functions: 1
//

//----- (0000000000AEA1A0) ----------------------------------------------------
int __fastcall _png_icc_profile_error(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_const_charp name,
        png_alloc_size_t_0 value,
        png_const_charp reason)
{
  size_t v10; // x0
  size_t v11; // x0
  size_t v12; // x0
  png_alloc_size_t_0 v13; // x8
  size_t v14; // x23
  const char *v15; // x0
  size_t v16; // x0
  size_t v17; // x2
  int v18; // w2
  int result; // w0
  char v20; // w10
  char *v21; // x8
  char v22; // w9
  unsigned int v23; // w10
  char v24; // w10
  char start[24]; // [xsp+Ch] [xbp-124h] BYREF
  char buffer[196]; // [xsp+24h] [xbp-10Ch] BYREF
  __int64 v27; // [xsp+E8h] [xbp-48h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( colorspace )
    colorspace->flags |= 0x8000u;
  v10 = __png_safecat(buffer, 0xC4u, 0, "profile '");
  v11 = __png_safecat(buffer, v10 + 79, v10, name);
  v12 = __png_safecat(buffer, 0xC4u, v11, "': ");
  v13 = value >> 24;
  v14 = v12;
  if ( ((value >> 24) - 97 < 0x1A || v13 - 65 < 0x1A || v13 == 32 || v13 - 48 <= 9)
    && (BYTE2(value) - 97 < 0x1A || BYTE2(value) - 65 < 0x1A || BYTE2(value) == 32 || BYTE2(value) - 48 <= 9)
    && (BYTE1(value) - 97 < 0x1A || BYTE1(value) - 65 < 0x1A || BYTE1(value) == 32 || BYTE1(value) - 48 <= 9)
    && (value - 97 < 0x1A || value - 65 < 0x1A || value == 32 || value - 48 <= 9) )
  {
    v20 = BYTE3(value);
    v21 = &buffer[v12];
    *v21 = 39;
    *(v21 + 5) = 14887;
    if ( BYTE3(value) - 32 >= 0x5F )
      v20 = 63;
    v22 = BYTE2(value);
    v21[1] = v20;
    if ( BYTE2(value) - 32 >= 0x5F )
      v22 = 63;
    v21[2] = v22;
    v23 = value >> 8;
    if ( BYTE1(value) - 32 >= 0x5F )
      LOBYTE(v23) = 63;
    v21[3] = v23;
    if ( value - 32 >= 0x5F )
      v24 = 63;
    else
      v24 = value;
    v17 = v12 + 8;
    v21[4] = v24;
    v21[7] = 32;
  }
  else
  {
    v15 = __png_format_number(start, buffer, 3, value);
    v16 = __png_safecat(buffer, 0xC4u, v14, v15);
    v17 = __png_safecat(buffer, 0xC4u, v16, "h: ");
  }
  __png_safecat(buffer, 0xC4u, v17, reason);
  if ( colorspace )
    v18 = 2;
  else
    v18 = 1;
  __png_chunk_report(png_ptr, buffer, v18);
  return result;
}

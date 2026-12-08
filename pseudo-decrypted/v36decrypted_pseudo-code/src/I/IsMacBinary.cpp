//
// Group: IsMacBinary
// Total functions: 1
//

//----- (0000000000A8C538) ----------------------------------------------------
FT_Error __fastcall _IsMacBinary(FT_Library library, FT_Stream stream, FT_Long face_index, FT_Face *aface)
{
  FT_Stream_IoFunc read; // x8
  unsigned __int64 size; // x9
  FT_Stream_IoFunc v10; // x8
  unsigned __int64 v11; // x23
  char v13; // [xsp+8h] [xbp-B8h] BYREF
  unsigned __int8 v14; // [xsp+9h] [xbp-B7h]
  char v15; // [xsp+47h] [xbp-79h]
  char v16; // [xsp+52h] [xbp-6Eh]
  char v17; // [xsp+5Ah] [xbp-66h]
  unsigned __int8 v18; // [xsp+5Bh] [xbp-65h]
  unsigned __int8 v19; // [xsp+5Ch] [xbp-64h]
  unsigned __int8 v20; // [xsp+5Dh] [xbp-63h]
  unsigned __int8 v21; // [xsp+5Eh] [xbp-62h]
  __int64 v22; // [xsp+88h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !stream )
    return 85;
  read = stream->read;
  if ( read )
  {
    if ( read(stream, 0, 0, 0) )
      return 85;
  }
  size = stream->size;
  stream->pos = 0;
  if ( !size )
    return 85;
  v10 = stream->read;
  if ( v10 )
  {
    v11 = v10(stream, 0, &v13, 128u);
  }
  else
  {
    v11 = size >= 0x80 ? 128LL : size;
    ____memcpy_chk(&v13, stream->base, v11, 128);
  }
  stream->pos = v11;
  if ( v11 < 0x80 )
    return 85;
  if ( v13 || v16 || v17 || (v14 - 1) > 0x20u || v15 || *(&v13 + v14 + 2) || v18 < 0 )
    return 2;
  return _IsMacResource(
           library,
           stream,
           (((v18 << 24) & 0xFFFFFFFFFF0000FFLL | (v19 << 16) | (v20 << 8) | v21) + 255) & 0xFFFFFFFFFFFFFF80LL,
           face_index,
           aface);
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);

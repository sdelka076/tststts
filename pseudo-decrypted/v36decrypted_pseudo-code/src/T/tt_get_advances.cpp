//
// Group: tt_get_advances
// Total functions: 1
//

//----- (0000000000AB22B4) ----------------------------------------------------
FT_Error __fastcall _tt_get_advances(FT_Face ttface, FT_UInt start, FT_UInt count, FT_Int32 flags, FT_Fixed *advances)
{
  __int64 v8; // x23
  __int64 v10; // x23
  int v11; // w8
  int size_low; // w8
  int v13; // w9
  _WORD v14[2]; // [xsp+0h] [xbp-40h] BYREF
  _WORD v15[2]; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v16; // [xsp+8h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (flags & 0x10) != 0 )
  {
    if ( LOBYTE(ttface[4].max_advance_width) || (ttface[4].underline_position & 0x10) != 0 )
    {
      if ( count )
      {
        v10 = count;
        if ( !LOBYTE(ttface[2].num_faces) )
          goto LABEL_16;
LABEL_13:
        (*(ttface[3].bbox.xMax + 224))(ttface, 1, start, v15, v14);
        LOWORD(v11) = v14[0];
        while ( 1 )
        {
          --v10;
          *advances++ = v11;
          ++start;
          if ( !v10 )
            break;
          if ( LOBYTE(ttface[2].num_faces) )
            goto LABEL_13;
LABEL_16:
          if ( SLOWORD(ttface[2].bbox.xMin) == -1 )
          {
            size_low = SLOWORD(ttface[1].size);
            v15[0] = ttface[1].size;
            v13 = SWORD1(ttface[1].size);
          }
          else
          {
            size_low = SWORD1(ttface[2].stream);
            v15[0] = WORD1(ttface[2].stream);
            v13 = SWORD2(ttface[2].stream);
          }
          v11 = size_low - v13;
          if ( v11 < 0 )
            v11 = -v11;
          v14[0] = v11;
        }
      }
      return 0;
    }
    return 7;
  }
  if ( !LOBYTE(ttface[4].max_advance_width) && (ttface[4].underline_position & 2) == 0 )
    return 7;
  if ( count )
  {
    v8 = count;
    do
    {
      (*(ttface[3].bbox.xMax + 224))(ttface, 0, start, v15, v14);
      --v8;
      ++start;
      *advances++ = v14[0];
    }
    while ( v8 );
  }
  return 0;
}

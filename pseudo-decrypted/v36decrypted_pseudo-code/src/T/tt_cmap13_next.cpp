//
// Group: tt_cmap13_next
// Total functions: 1
//

//----- (0000000000AA9288) ----------------------------------------------------
void __fastcall _tt_cmap13_next(TT_CMap13 cmap)
{
  FT_ULong cur_charcode; // x10
  FT_ULong cur_group; // x8
  FT_ULong num_groups; // x9
  FT_ULong v4; // x10
  FT_Byte *v5; // x12
  __int64 v6; // x16
  FT_UInt v7; // w13

  cur_charcode = cmap->cur_charcode;
  if ( cur_charcode > 0xFFFFFFFE
    || (cur_group = cmap->cur_group, num_groups = cmap->num_groups, cur_group >= num_groups) )
  {
Fail:
    cmap->valid = 0;
  }
  else
  {
    v4 = cur_charcode + 1;
    v5 = &cmap->cmap.data[12 * cur_group + 27];
    while ( 1 )
    {
      v6 = *(v5 - 8);
      if ( v4 < ((*(v5 - 11) << 24) | (*(v5 - 10) << 16) | (*(v5 - 9) << 8) | v6) )
        v4 = (*(v5 - 11) << 24) | (*(v5 - 10) << 16) | (*(v5 - 9) << 8) | v6;
      if ( v4 <= ((*(v5 - 7) << 24) | (*(v5 - 6) << 16) | (*(v5 - 5) << 8) | *(v5 - 4)) )
      {
        v7 = bswap32(*(v5 - 3));
        if ( v7 )
        {
          if ( v7 < LODWORD(cmap->cmap.cmap.charmap.face->num_glyphs) )
            break;
        }
      }
      ++cur_group;
      v5 += 12;
      if ( cur_group >= num_groups )
        goto Fail;
    }
    cmap->cur_charcode = v4;
    cmap->cur_gindex = v7;
    cmap->cur_group = cur_group;
  }
}

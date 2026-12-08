//
// Group: tt_cmap12_next
// Total functions: 1
//

//----- (0000000000AA9168) ----------------------------------------------------
void __fastcall _tt_cmap12_next(TT_CMap12 cmap)
{
  FT_ULong cur_charcode; // x11
  FT_ULong cur_group; // x8
  FT_ULong num_groups; // x9
  unsigned __int64 v4; // x15
  FT_Byte *v5; // x1
  __int64 v6; // x3
  unsigned __int64 v7; // x16
  unsigned __int64 v8; // x2
  unsigned __int64 v9; // x17
  FT_ULong v10; // x16
  unsigned __int64 v11; // x3
  FT_UInt v12; // w1
  unsigned __int64 v13; // x2
  bool v14; // cf

  cur_charcode = cmap->cur_charcode;
  if ( cur_charcode <= 0xFFFFFFFE )
  {
    cur_group = cmap->cur_group;
    num_groups = cmap->num_groups;
    if ( cur_group < num_groups )
    {
      v4 = cur_charcode + 1;
      do
      {
        v5 = &cmap->cmap.data[12 * cur_group + 20];
        v6 = *(v5 - 1);
        v7 = (*(v5 - 4) << 24) | (*(v5 - 3) << 16) | (*(v5 - 2) << 8);
        v8 = v7 | v6;
        v9 = (*v5 << 24) | (v5[1] << 16) | (v5[2] << 8) | v5[3];
        if ( v4 >= (v7 | v6) )
          v10 = v4;
        else
          v10 = v7 | v6;
        if ( v10 <= v9 )
        {
          v11 = (v5[4] << 24) | (v5[5] << 16) | (v5[6] << 8) | v5[7];
          v12 = _byteswap_ulong(*(v5 + 1)) + v10 - v8;
          v13 = v8 - v10 + 0xFFFFFFFF;
          while ( v11 <= v13 )
          {
            if ( v12 )
            {
              if ( v12 >= LODWORD(cmap->cmap.cmap.charmap.face->num_glyphs) )
                break;
              cmap->cur_charcode = v10;
              cmap->cur_gindex = v12;
              cmap->cur_group = cur_group;
              return;
            }
            if ( v10 > 0xFFFFFFFE )
              goto Fail;
            v4 = v10 + 1;
            v12 = 1;
            v14 = v10 >= v9;
            --v13;
            ++v10;
            if ( v14 )
              goto LABEL_17;
          }
        }
        v4 = v10;
LABEL_17:
        ++cur_group;
      }
      while ( cur_group < num_groups );
    }
  }
Fail:
  cmap->valid = 0;
}

//
// Group: psh_hint_table_activate_mask
// Total functions: 1
//

//----- (0000000000AA0314) ----------------------------------------------------
void __fastcall _psh_hint_table_activate_mask(PSH_Hint_Table table, PS_Mask hint_mask)
{
  FT_Byte *bytes; // x8
  FT_UInt max_hints; // w9
  __int64 num_bits; // x11
  PSH_Hint hints; // x13
  unsigned __int64 v6; // x12
  FT_UInt v7; // w10
  FT_UInt *v8; // x15
  __int64 v9; // x17
  int v10; // w1
  FT_UInt v11; // w2
  FT_UInt *p_flags; // x12
  FT_UInt v13; // w14
  unsigned __int64 v14; // x12
  FT_UInt v15; // w10
  __int64 v16; // x11
  int v17; // w14
  int v18; // w13
  int v19; // t1
  PSH_HintRec_ *v20; // x15
  FT_UInt flags; // w16
  PSH_Hint *sort; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  PSH_Hint *v25; // x11
  PSH_HintRec_ *v26; // x12
  __int64 v27; // x14
  FT_Int org_pos; // w13
  PSH_HintRec_ *v29; // x15
  PSH_Hint *v30; // x16

  bytes = hint_mask->bytes;
  max_hints = table->max_hints;
  num_bits = hint_mask->num_bits;
  if ( table->max_hints )
  {
    hints = table->hints;
    v6 = max_hints - 1 + 1LL;
    if ( v6 < 2 )
    {
      v7 = table->max_hints;
LABEL_7:
      p_flags = &hints->flags;
      do
      {
        v13 = *p_flags;
        p_flags[4] = -1;
        --v7;
        *p_flags = v13 & 0xFFFFFFFB;
        p_flags += 12;
      }
      while ( v7 );
      goto LABEL_9;
    }
    v8 = &hints[1].flags;
    hints += v6 & 0x1FFFFFFFELL;
    v7 = max_hints - (max_hints & 0xFFFFFFFE);
    v9 = v6 & 0x1FFFFFFFELL;
    do
    {
      v10 = *(v8 - 12);
      v11 = *v8;
      *(v8 - 8) = -1;
      v8[4] = -1;
      v9 -= 2;
      *(v8 - 12) = v10 & 0xFFFFFFFB;
      *v8 = v11 & 0xFFFFFFFB;
      v8 += 24;
    }
    while ( v9 );
    if ( v6 != (v6 & 0x1FFFFFFFELL) )
      goto LABEL_7;
  }
LABEL_9:
  if ( num_bits )
  {
    v14 = 0;
    v15 = 0;
    v16 = 48 * num_bits;
LABEL_15:
    v19 = *bytes++;
    v18 = v19;
    v17 = 128;
    if ( (v19 & 0x80) == 0 )
      goto LABEL_11;
LABEL_16:
    v20 = &table->hints[v14 / 0x30];
    flags = v20->flags;
    if ( (flags & 4) == 0 )
    {
      v20->flags = flags | 4;
      if ( v15 < max_hints )
        table->sort[v15++] = v20;
    }
LABEL_11:
    while ( 1 )
    {
      v14 += 48LL;
      v17 >>= 1;
      if ( v16 == v14 )
        break;
      if ( !v17 )
        goto LABEL_15;
      if ( (v17 & v18) != 0 )
        goto LABEL_16;
    }
    table->num_hints = v15;
    if ( v15 >= 2 )
    {
      sort = table->sort;
      v23 = v15;
      v24 = 1;
      v25 = sort;
      do
      {
        v26 = sort[v24];
        v27 = 0;
        org_pos = v26->org_pos;
        do
        {
          v29 = v25[v27];
          if ( v29->org_pos < org_pos )
            break;
          v30 = &v25[v27--];
          *v30 = v26;
          v30[1] = v29;
        }
        while ( v24 + v27 > 0 );
        ++v24;
        ++v25;
      }
      while ( v24 != v23 );
    }
  }
  else
  {
    table->num_hints = 0;
  }
}

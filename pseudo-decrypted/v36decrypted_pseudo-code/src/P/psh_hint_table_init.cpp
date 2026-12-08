//
// Group: psh_hint_table_init
// Total functions: 1
//

//----- (0000000000A9FBEC) ----------------------------------------------------
__int64 __fastcall _psh_hint_table_init(
        PSH_Hint_Table table,
        PS_Hint_Table hints,
        PS_Mask_Table hint_masks,
        FT_MemoryRec_ *counter_masks,
        FT_Memory memory)
{
  unsigned __int64 num_hints; // x20
  PSH_Hint *sort; // x8
  PS_Hint v11; // x8
  PSH_Hint v12; // x9
  int v13; // w10
  FT_UInt flags; // w11
  FT_UInt num_masks; // w9
  PS_Mask masks; // x10
  unsigned int v17; // w8
  __int64 num_bits; // x12
  FT_Byte *bytes; // x14
  unsigned __int64 v20; // x13
  int v21; // w15
  PSH_Hint v22; // x3
  PSH_HintRec_ *v23; // x17
  FT_UInt v24; // w0
  int *p_flags; // x17
  FT_UInt v26; // t1
  PSH_Hint *sort_global; // x17
  PSH_HintRec_ *v28; // x1
  PSH_HintRec_ *v29; // x0
  _QWORD *p_parent; // x1
  unsigned int v31; // w4
  int **v32; // x5
  int v33; // w3
  int *v34; // x6
  int v35; // w7
  int v36; // w16
  int v37; // t1
  __int64 i; // x9
  PSH_Hint v39; // x15
  PSH_HintRec_ *v40; // x11
  FT_UInt v41; // w13
  PSH_Hint *v42; // x12
  PSH_HintRec_ *v43; // x13
  _QWORD *v44; // x13
  unsigned int v45; // w16
  int **v46; // x17
  int v47; // w15
  int *v48; // x0
  int v49; // w1
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v52; // [xsp+8h] [xbp-48h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  num_hints = hints->num_hints;
  table->sort = __ft_mem_realloc(counter_masks, 8, 0, (2 * num_hints), 0, &p_error);
  if ( !p_error )
  {
    table->hints = __ft_mem_realloc(counter_masks, 48, 0, num_hints, 0, &p_error);
    if ( !p_error )
    {
      table->zones = __ft_mem_realloc(counter_masks, 32, 0, (2 * num_hints) | 1u, 0, &p_error);
      if ( !p_error )
      {
        sort = table->sort;
        table->max_hints = num_hints;
        table->num_hints = 0;
        table->num_zones = 0;
        table->zone = 0;
        table->sort_global = &sort[num_hints];
        if ( num_hints )
        {
          v11 = hints->hints;
          v12 = table->hints;
          v13 = num_hints;
          do
          {
            --v13;
            *&v12->org_pos = *&v11->pos;
            flags = v11->flags;
            ++v11;
            v12->flags = flags;
            ++v12;
          }
          while ( v13 );
        }
        if ( hint_masks )
        {
          num_masks = hint_masks->num_masks;
          masks = hint_masks->masks;
          v17 = 0;
          table->hint_masks = hint_masks;
          if ( num_masks )
          {
            num_bits = masks->num_bits;
            if ( num_bits )
              goto LABEL_12;
            do
            {
LABEL_10:
              --num_masks;
              ++masks;
              if ( !num_masks )
                goto LABEL_29;
              num_bits = masks->num_bits;
            }
            while ( !num_bits );
LABEL_12:
            bytes = masks->bytes;
            v20 = 0;
            while ( 1 )
            {
              v37 = *bytes++;
              v36 = v37;
              v21 = 128;
              if ( (v37 & 0x80) != 0 )
              {
LABEL_16:
                if ( v20 < num_hints )
                {
                  v22 = table->hints;
                  v23 = &v22[v20];
                  v26 = v23->flags;
                  p_flags = &v23->flags;
                  v24 = v26;
                  if ( (v26 & 4) == 0 )
                  {
                    *p_flags = v24 | 4;
                    sort_global = table->sort_global;
                    v28 = &v22[v20];
                    v29 = v28;
                    v28->parent = 0;
                    p_parent = &v28->parent;
                    if ( v17 )
                    {
                      v31 = v17;
                      v32 = sort_global;
                      v33 = v22[v20].org_len + v29->org_pos;
                      while ( 1 )
                      {
                        v34 = *v32;
                        v35 = **v32;
                        if ( v33 >= v35 && v34[1] + v35 >= v29->org_pos )
                          break;
                        --v31;
                        ++v32;
                        if ( !v31 )
                          goto LABEL_24;
                      }
                      *p_parent = v34;
                    }
LABEL_24:
                    if ( v17 < num_hints )
                    {
                      table->num_hints = v17 + 1;
                      sort_global[v17++] = v29;
                    }
                  }
                }
              }
              while ( 1 )
              {
                ++v20;
                v21 >>= 1;
                if ( v20 == num_bits )
                  goto LABEL_10;
                if ( !v21 )
                  break;
                if ( (v21 & v36) != 0 )
                  goto LABEL_16;
              }
            }
          }
        }
        else
        {
          v17 = 0;
        }
LABEL_29:
        if ( v17 != num_hints && num_hints )
        {
          for ( i = 0; i != num_hints; ++i )
          {
            v39 = table->hints;
            v40 = &v39[i];
            v41 = v40->flags;
            if ( (v41 & 4) == 0 )
            {
              v40->flags = v41 | 4;
              v42 = table->sort_global;
              v43 = &v39[i];
              v43->parent = 0;
              v44 = &v43->parent;
              if ( v17 )
              {
                v45 = v17;
                v46 = v42;
                v47 = v39[i].org_len + v40->org_pos;
                while ( 1 )
                {
                  v48 = *v46;
                  v49 = **v46;
                  if ( v47 >= v49 && v48[1] + v49 >= v40->org_pos )
                    break;
                  --v45;
                  ++v46;
                  if ( !v45 )
                    goto LABEL_40;
                }
                *v44 = v48;
              }
LABEL_40:
              if ( v17 < num_hints )
              {
                table->num_hints = v17 + 1;
                v42[v17++] = v40;
              }
            }
          }
        }
      }
    }
  }
  return p_error;
}

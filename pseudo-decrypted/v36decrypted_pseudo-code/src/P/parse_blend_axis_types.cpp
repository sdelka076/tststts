//
// Group: parse_blend_axis_types
// Total functions: 1
//

//----- (0000000000AC23E0) ----------------------------------------------------
void __fastcall _parse_blend_axis_types(T1_Face face, T1_Loader loader)
{
  FT_Error blend; // w0
  PS_Blend v5; // x8
  FT_MemoryRec_ *memory; // x20
  __int64 v7; // x24
  _BYTE *v8; // x26
  FT_String **axis_names; // x25
  _BYTE *v10; // x8
  unsigned int v11; // w22
  FT_String *v12; // x1
  FT_String *v13; // x0
  FT_String *v14; // x21
  const void *v15; // t1
  FT_Error v16; // [xsp+0h] [xbp-B0h] BYREF
  FT_UInt v17; // [xsp+4h] [xbp-ACh] BYREF
  _BYTE v18[96]; // [xsp+8h] [xbp-A8h] BYREF
  __int64 v19; // [xsp+68h] [xbp-48h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v16 = 0;
  loader->parser.root.funcs.to_token_array(loader, v18, 4, &v17);
  if ( (v17 & 0x80000000) != 0 )
  {
    blend = 162;
LABEL_17:
    v16 = blend;
    goto Exit;
  }
  if ( !v17 || v17 >= 5 )
  {
LABEL_16:
    blend = 3;
    goto LABEL_17;
  }
  blend = _t1_allocate_blend(face, 0, v17);
  v16 = blend;
  if ( !blend )
  {
    if ( v17 < 1 )
    {
      blend = 0;
      goto Exit;
    }
    v5 = face->blend;
    memory = face->root.memory;
    v7 = 0;
    v8 = v18;
    axis_names = v5->axis_names;
    while ( 1 )
    {
      v10 = *v8;
      if ( **v8 == 47 )
        *v8 = ++v10;
      v11 = *(v8 + 1) - v10;
      if ( !v11 )
        goto LABEL_16;
      v12 = axis_names[v7];
      if ( v12 )
        __ft_mem_free(memory, v12);
      v13 = __ft_mem_alloc(memory, v11 + 1, &v16);
      axis_names[v7] = v13;
      v14 = v13;
      blend = v16;
      if ( v16 )
        break;
      v15 = *v8;
      v8 += 24;
      __memcpy(v14, v15, v11);
      v14[v11] = 0;
      if ( ++v7 >= v17 )
      {
        blend = v16;
        break;
      }
    }
  }
Exit:
  loader->parser.root.error = blend;
}
